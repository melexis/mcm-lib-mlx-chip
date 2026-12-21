/**
 * @file
 * @brief Melexis MLX81206A04 chip database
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
 * declarations of the Melexis MLX81206A04 chip database.
 * @{
 */
#pragma once

#include <stddef.h>

#include "mlx_chip.h"

#ifdef __cplusplus
extern "C" {
#endif

const mlx_flash_t mlx81206a04_flash = {
    .start = 0x08000u,
    .length = 0x0E000u,
    .page = 0x80u,
    .sector = 0x800u,
    .erase_unit = 0x80u,
    .erase_time = 0,
    .write_unit = 0x80u,
    .write_time = 70,
    .write_partial = false,
    .type = MEM_TYPE_AMALTHEA_XFE,
};

const mlx_nv_memory_t mlx81206a04_nv_memory = {
    .start = 0x00800u,
    .length = 0x00200u,
    .writeable = 0x200u,
    .page = 0x80u,
    .write_time = 50,
    .type = MEM_TYPE_AMALTHEA_XFE,
};

const mlx_lin_loader_t mlx81206a04_lin_loader = {
    .write_data_lin_resp = false,
    .write_data_fast_resp = false,
    .addr_flash_keys = 0u,
    .prog_keys = NULL,
};

const mlx_chip_t mlx81206a04 = {
    .name = "MLX81206A04",
    .project_ids = {
        .length = 0u,
        .values = NULL,
    },
    .rom = {
        .version = "v4.15.0",
    },
    .protection_key = NULL,
    .memories = {
        .flash = &mlx81206a04_flash,
        .flash_cs = NULL,
        .nv_memory = &mlx81206a04_nv_memory,
    },
    .bootloaders = {
        .lin_loader = &mlx81206a04_lin_loader,
        .ppm_loader = NULL,
        .uart_loader = NULL,
    },
};

/** @} */

#ifdef __cplusplus
}
#endif
