<%
from pymlxchip import __version__ as pymlxchip_version
from datetime import datetime

def bool_to_c(value):
    return str(value).lower()

def get_memory_type(memory):
    mem_type = memory.type.upper()
    if mem_type == "XFAB":
        return "MEM_TYPE_AMALTHEA_XFE"
    if mem_type == "KF":
        return "MEM_TYPE_AMALTHEA_KF"
    return f"MEM_TYPE_{mem_type.replace(' ', '_')}"

rom_version = mlx_chip.full_config.get("rom", {}).get("version", None)
%>\
/**
 * @file
 * @brief Melexis ${mlx_chip.full_name} chip database
 * @internal
 *
 * @copyright (C) 2024-${datetime.now().year} Melexis N.V.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * @endinternal
 *
 * @ingroup lib_mlx_chip
 *
 * @details This file was automatically generated using pymlxchip v${pymlxchip_version} and provides the
 * declarations of the Melexis ${mlx_chip.full_name} chip database.
 * @{
 */
#pragma once

#include <stddef.h>

#include "mlx_chip.h"

#ifdef __cplusplus
extern "C" {
#endif
% if mlx_chip.flash is not None:

const mlx_flash_t ${mlx_chip.full_name.lower()}_flash = {
    .start = ${"0x%05X" % mlx_chip.flash.start}u,
    .length = ${"0x%05X" % mlx_chip.flash.length}u,
    .page = ${"0x%X" % mlx_chip.flash.pagesize}u,
    .sector = ${"0x%X" % mlx_chip.flash.sectorsize}u,
    .erase_unit = ${"0x%X" % mlx_chip.flash.erase_size}u,
    .erase_time = ${mlx_chip.flash.erase_time},
    .write_unit = ${"0x%X" % mlx_chip.flash.write_size}u,
    .write_time = ${mlx_chip.flash.write_time},
    .write_partial = ${bool_to_c(mlx_chip.flash.partial_write)},
    .type = ${get_memory_type(mlx_chip.flash)},
};
% endif
% if mlx_chip.nv_memory is not None:

const mlx_nv_memory_t ${mlx_chip.full_name.lower()}_nv_memory = {
    .start = ${"0x%05X" % mlx_chip.nv_memory.start}u,
    .length = ${"0x%05X" % mlx_chip.nv_memory.length}u,
    .writeable = ${"0x%X" % mlx_chip.nv_memory.writeable}u,
    .page = ${"0x%X" % mlx_chip.nv_memory.pagesize}u,
    .write_time = ${mlx_chip.nv_memory.write_time},
    .type = ${get_memory_type(mlx_chip.nv_memory)},
};
% endif
% if mlx_chip.lin_loader is not None:

const mlx_lin_loader_t ${mlx_chip.full_name.lower()}_lin_loader = {
    .write_data_lin_resp = ${bool_to_c(mlx_chip.lin_loader.write_data_lin_resp)},
    .write_data_fast_resp = ${bool_to_c(mlx_chip.lin_loader.write_data_fast_resp)},
    .addr_flash_keys = ${"0x%04Xu" % mlx_chip.lin_loader.addr_flash_keys if mlx_chip.lin_loader.addr_flash_keys is not None else "0u"},
    .prog_keys = NULL,
};
% endif

const mlx_chip_t ${mlx_chip.full_name.lower()} = {
    .name = "${mlx_chip.full_name}",
    .project_ids = {
        .length = 0u,
        .values = NULL,
    },
    .rom = {
% if rom_version is not None:
        .version = "${rom_version}",
% else:
        .version = NULL,
% endif
    },
    .protection_key = NULL,
    .memories = {
% if mlx_chip.flash is not None:
        .flash = &${mlx_chip.full_name.lower()}_flash,
% else:
        .flash = NULL,
% endif
        .flash_cs = NULL,
% if mlx_chip.nv_memory is not None:
        .nv_memory = &${mlx_chip.full_name.lower()}_nv_memory,
% else:
        .nv_memory = NULL,
% endif
    },
    .bootloaders = {
% if mlx_chip.lin_loader is not None:
        .lin_loader = &${mlx_chip.full_name.lower()}_lin_loader,
% else:
        .lin_loader = NULL,
% endif
        .ppm_loader = NULL,
        .uart_loader = NULL,
    },
};

/** @} */

#ifdef __cplusplus
}
#endif
