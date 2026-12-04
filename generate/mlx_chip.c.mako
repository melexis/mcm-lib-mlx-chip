<%
from datetime import datetime
%>\
/**
 * @file
 * @brief Melexis chip databases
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
 * @details Implementations of the Melexis chip databases.
 */
#include <stdint.h>
#include <string.h>

#include "mlx_chip.h"
/* mulan2 */
%for chip in sorted(mulan2_chips, key=lambda x: x.full_name):
#include "${chip.full_name.lower()}.h"
%endfor
/* mulan3 */
%for chip in sorted(mulan3_chips, key=lambda x: x.full_name):
#include "${chip.full_name.lower()}.h"
%endfor
/* mlx812xy */
%for chip in sorted(mlx812xy_chips, key=lambda x: x.full_name):
#include "${chip.full_name.lower()}.h"
%endfor
/* camcu */
%for chip in sorted(camcu_chips, key=lambda x: x.full_name):
#include "${chip.full_name.lower()}.h"
%endfor
/* ganymede */
%for chip in sorted(ganymede_chips, key=lambda x: x.full_name):
#include "${chip.full_name.lower()}.h"
%endfor

const mlx_chip_t * mulan2_chips[] = {
%for chip in sorted(mulan2_chips, key=lambda x: x.full_name):
    &${chip.full_name.lower()},
%endfor
};

const mlx_chip_t * mulan3_chips[] = {
%for chip in sorted(mulan3_chips, key=lambda x: x.full_name):
    &${chip.full_name.lower()},
%endfor
};

const mlx_chip_t * mlx812xy_chips[] = {
%for chip in sorted(mlx812xy_chips, key=lambda x: x.full_name):
    &${chip.full_name.lower()},
%endfor
};

const mlx_chip_t * camcu_chips[] = {
%for chip in sorted(camcu_chips, key=lambda x: x.full_name):
    &${chip.full_name.lower()},
%endfor
};

const mlx_chip_t * ganymede_chips[] = {
%for chip in sorted(ganymede_chips, key=lambda x: x.full_name):
    &${chip.full_name.lower()},
%endfor
};

const mlx_chip_t * mlxchip_get_mulan2_chip(const char * identifier) {
    if (identifier == NULL) {
        return NULL;
    }
    for (uint16_t chip_index = 0u; chip_index < sizeof(mulan2_chips) / sizeof(mlx_chip_t *); chip_index++) {
        if ((mulan2_chips[chip_index]->name != NULL) &&
            (strcmp(mulan2_chips[chip_index]->name, identifier) == 0)) {
            return mulan2_chips[chip_index];
        }
    }
    return NULL;
}

const mlx_chip_t * mlxchip_get_mulan3_chip(const char * identifier) {
    if (identifier == NULL) {
        return NULL;
    }
    for (uint16_t chip_index = 0u; chip_index < sizeof(mulan3_chips) / sizeof(mlx_chip_t *); chip_index++) {
        if ((mulan3_chips[chip_index]->rom.version != NULL) &&
            (strcmp(mulan3_chips[chip_index]->rom.version, identifier) == 0)) {
            return mulan3_chips[chip_index];
        }
    }
    return NULL;
}

const mlx_chip_t * mlxchip_get_812xy_chip(const char * identifier) {
    if (identifier == NULL) {
        return NULL;
    }
    for (uint16_t chip_index = 0u; chip_index < sizeof(mlx812xy_chips) / sizeof(mlx_chip_t *); chip_index++) {
        if ((mlx812xy_chips[chip_index]->name != NULL) &&
            (strcmp(mlx812xy_chips[chip_index]->name, identifier) == 0)) {
            return mlx812xy_chips[chip_index];
        }
    }
    return NULL;
}

const mlx_chip_t * mlxchip_get_camcu_chip(uint16_t project_id) {
    for (uint16_t chip_index = 0u; chip_index < sizeof(camcu_chips) / sizeof(mlx_chip_t *); chip_index++) {
        for (uint16_t id_index = 0u; id_index < camcu_chips[chip_index]->project_ids.length; id_index++) {
            if (camcu_chips[chip_index]->project_ids.values[id_index].id == project_id) {
                return camcu_chips[chip_index];
            }
        }
    }
    return NULL;
}

const mlx_chip_t * mlxchip_get_ganymede_chip(uint16_t project_id) {
    for (uint16_t chip_index = 0u; chip_index < sizeof(ganymede_chips) / sizeof(mlx_chip_t *); chip_index++) {
        for (uint16_t id_index = 0u; id_index < ganymede_chips[chip_index]->project_ids.length; id_index++) {
            if (ganymede_chips[chip_index]->project_ids.values[id_index].id == project_id) {
                return ganymede_chips[chip_index];
            }
        }
    }
    return NULL;
}

