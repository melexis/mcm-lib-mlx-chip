/**
 * @file
 * @brief Melexis MLX81113xAB chip database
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
 * declarations of the Melexis MLX81113xAB chip database.
 * @{
 */
#pragma once

#include <stddef.h>

#include "mlx_chip.h"

#ifdef __cplusplus
extern "C" {
#endif

const mlx_project_id_t mlx81113xab_project_ids[] = {
    {.id = 0x1203u, .name = "MLX81113Kxx-BAB-000"},
};

const mlx_protection_key_t mlx81113xab_protection_key = {
    .start = 0x0D7F4u,
    .length = 8u,
    .defaults = NULL,
};

const mlx_flash_t mlx81113xab_flash = {
    .start = 0x05800u,
    .length = 0x08000u,
    .page = 0x80u,
    .sector = 0x800u,
    .erase_unit = 0x800u,
    .erase_time = 40,
    .write_unit = 0x80u,
    .write_time = 7,
    .write_partial = true,
    .type = MEM_TYPE_AMALTHEA_XFE,
};

const mlx_flash_cs_t mlx81113xab_flash_cs = {
    .start = 0x05700u,
    .length = 0x00100u,
    .writeable = 0x80u,
    .page = 0x80u,
    .erase_time = 40,
    .write_time = 7,
    .type = MEM_TYPE_AMALTHEA_XFE,
};

const mlx_nv_memory_t mlx81113xab_nv_memory = {
    .start = 0x00800u,
    .length = 0x00238u,
    .writeable = 0x1B0u,
    .page = 0x8u,
    .write_time = 12.5,
    .type = MEM_TYPE_AMALTHEA_XFE,
};

const mlx_ppm_loader_t mlx81113xab_ppm_loader = {
    .prog_keys = NULL,
    .eeprom_verification_session = false,
    .flash_cs_programming_session = false,
    .seed_key_session = false,
};

const mlx_chip_t mlx81113xab = {
    .name = "MLX81113xAB",
    .project_ids = {
        .length = sizeof(mlx81113xab_project_ids) / sizeof(mlx_project_id_t),
        .values = mlx81113xab_project_ids
    },
    .rom = {
        .version = NULL,
    },
    .protection_key = &mlx81113xab_protection_key,
    .memories = {
        .flash = &mlx81113xab_flash,
        .flash_cs = &mlx81113xab_flash_cs,
        .nv_memory = &mlx81113xab_nv_memory,
    },
    .bootloaders = {
        .lin_loader = NULL,
        .ppm_loader = &mlx81113xab_ppm_loader,
        .uart_loader = NULL,
    },
};

/** @} */

#ifdef __cplusplus
}
#endif
