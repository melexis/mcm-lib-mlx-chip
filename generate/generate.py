#!/bin/env python3
"""Python mako application to generate the Melexis chip databases.

Copyright Melexis N.V.

This product includes software developed at Melexis N.V. (https://www.melexis.com).

Melexis N.V. has provided this code according to LICENSE file attached to repository
"""
from pathlib import Path
from mako.template import Template
from pymlxchip.helper import get_all_chipnames
from pymlxchip import MlxChip812xy
from pymlxchip import MlxChipCamcu
from pymlxchip import MlxChipGanymede
from pymlxchip import MlxChipMulan2
from pymlxchip import MlxChipMulan3

CURRENT_DIR = Path(__file__).parent.resolve()
INC_DIR = CURRENT_DIR / ".." / "include"
SRC_DIR = CURRENT_DIR / ".." / "src"


def generate_file(mako_path, output_path, **kwargs):
    mako_template = Template(filename=str(mako_path))
    output_path.parent.mkdir(parents=True, exist_ok=True)
    with open(output_path, "w") as outfile:
        outfile.write(mako_template.render(**kwargs))


def main():
    """Main function."""
    mulan2_chips = []
    for chipname in dict.fromkeys(get_all_chipnames("mulan2")):
        mulan2_chip = MlxChipMulan2(chip_name=chipname)
        if mulan2_chip.lin_loader is not None:
            mulan2_chips.append(mulan2_chip)

    mulan3_chips = []
    for chipname in dict.fromkeys(get_all_chipnames("mulan3")):
        mulan3_chip = MlxChipMulan3(chip_name=chipname)
        if not mulan3_chip.internal and mulan3_chip.lin_loader is not None:
            mulan3_chips.append(mulan3_chip)

    mlx812xy_chips = []
    for chipname in dict.fromkeys(get_all_chipnames("812xy")):
        mlx812xy_chip = MlxChip812xy(chip_name=chipname)
        if mlx812xy_chip.lin_loader is not None:
            mlx812xy_chips.append(mlx812xy_chip)

    camcu_chips = []
    for chipname in dict.fromkeys(get_all_chipnames("camcu")):
        camcu_chip = MlxChipCamcu(chip_name=chipname)
        if camcu_chip.active:
            if (camcu_chip.lin_loader is not None or
                    camcu_chip.uart_loader is not None or
                    camcu_chip.ppm_loader is not None):
                camcu_chips.append(camcu_chip)

    ganymede_chips = []
    for chipname in dict.fromkeys(get_all_chipnames("ganymede")):
        ganymede_chip = MlxChipGanymede(chip_name=chipname)
        if ganymede_chip.active:
            if (ganymede_chip.lin_loader is not None or
                    ganymede_chip.uart_loader is not None or
                    ganymede_chip.ppm_loader is not None):
                ganymede_chips.append(ganymede_chip)

    for chip in mulan2_chips + mulan3_chips + mlx812xy_chips:
        generate_file(CURRENT_DIR / "mulan_chip_db.h.mako", INC_DIR / f"{chip.full_name.lower()}.h", mlx_chip=chip)

    for chip in camcu_chips:
        generate_file(CURRENT_DIR / "camcu_chip_db.h.mako", INC_DIR / f"{chip.full_name.lower()}.h", mlx_chip=chip)

    for chip in ganymede_chips:
        generate_file(CURRENT_DIR / "ganymede_chip_db.h.mako", INC_DIR / f"{chip.full_name.lower()}.h", mlx_chip=chip)

    generate_file(CURRENT_DIR / "mlx_chip.c.mako",
                  SRC_DIR / "mlx_chip.c",
                  mulan2_chips=mulan2_chips,
                  mulan3_chips=mulan3_chips,
                  mlx812xy_chips=mlx812xy_chips,
                  camcu_chips=camcu_chips,
                  ganymede_chips=ganymede_chips)
    generate_file(CURRENT_DIR / "mlx_chip.h.mako",
                  INC_DIR / "mlx_chip.h",
                  mulan2_chips=mulan2_chips,
                  mulan3_chips=mulan3_chips,
                  mlx812xy_chips=mlx812xy_chips,
                  camcu_chips=camcu_chips,
                  ganymede_chips=ganymede_chips)


if __name__ == "__main__":
    main()
