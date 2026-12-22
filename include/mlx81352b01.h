/**
 * @file
 * @brief Melexis MLX81352B01 chip database
 * @internal
 *
 * @copyright (C) 2024-2026 Melexis N.V.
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
 * @details This file was automatically generated using pymlxchip v4.29.1 and provides the
 * declarations of the Melexis MLX81352B01 chip database.
 * @{
 */
#pragma once

#include <stddef.h>

#include "mlx_chip.h"

#ifdef __cplusplus
extern "C" {
#endif

const mlx_project_id_t mlx81352b01_project_ids[] = {
    {.id = 0x2701u, .name = "MLX81352-xDC-BMx-002"},
    {.id = 0x2702u, .name = "MLX81352-xDC-BMx-102"},
    {.id = 0x2703u, .name = "MLX81352-xDC-BMx-202"},
    {.id = 0x2704u, .name = "MLX81352-xLW-BMx-202"},
};

const mlx_protection_key_t mlx81352b01_protection_key = {
    .start = 0x05AD8u,
    .length = 8u,
    .defaults = NULL,
};

const mlx_flash_t mlx81352b01_flash = {
    .start = 0x05800u,
    .length = 0x08000u,
    .page = 0x100u,
    .sector = 0x1000u,
    .erase_unit = 0x1000u,
    .erase_time = 30,
    .write_unit = 0x100u,
    .write_time = 7,
    .write_partial = true,
    .type = MEM_TYPE_AMALTHEA_XFE2,
};

const mlx_flash_cs_t mlx81352b01_flash_cs = {
    .start = 0x05600u,
    .length = 0x00200u,
    .writeable = 0x100u,
    .page = 0x100u,
    .erase_time = 30,
    .write_time = 7,
    .type = MEM_TYPE_AMALTHEA_XFE2,
};

const mlx_nv_memory_t mlx81352b01_nv_memory = {
    .start = 0x00400u,
    .length = 0x00640u,
    .writeable = 0x5B0u,
    .page = 0x8u,
    .write_time = 12.5,
    .type = MEM_TYPE_AMALTHEA_XFE2,
};

const uint16_t mlx81352b01_programming_keys_values[] = {
    0x5648u, 0xA5E4u, 0xA5E3u, 0x0007u, 0xAA4Au
};

const mlx_prog_keys_t mlx81352b01_programming_keys = {
    .length = sizeof(mlx81352b01_programming_keys_values) / sizeof(uint16_t),
    .values = mlx81352b01_programming_keys_values,
};

const mlx_lin_loader_t mlx81352b01_lin_loader = {
    .write_data_lin_resp = true,
    .write_data_fast_resp = true,
    .addr_flash_keys = 0x1FDAu,
    .prog_keys = &mlx81352b01_programming_keys,
};

const mlx_ppm_loader_t mlx81352b01_ppm_loader = {
    .prog_keys = &mlx81352b01_programming_keys,
    .eeprom_verification_session = true,
    .flash_cs_programming_session = false,
    .seed_key_session = false,
};

const mlx_chip_t mlx81352b01 = {
    .name = "MLX81352B01",
    .project_ids = {
        .length = sizeof(mlx81352b01_project_ids) / sizeof(mlx_project_id_t),
        .values = mlx81352b01_project_ids
    },
    .rom = {
        .version = NULL,
    },
    .protection_key = &mlx81352b01_protection_key,
    .memories = {
        .flash = &mlx81352b01_flash,
        .flash_cs = &mlx81352b01_flash_cs,
        .nv_memory = &mlx81352b01_nv_memory,
    },
    .bootloaders = {
        .lin_loader = &mlx81352b01_lin_loader,
        .ppm_loader = &mlx81352b01_ppm_loader,
        .uart_loader = NULL,
    },
};

/** @} */

#ifdef __cplusplus
}
#endif
