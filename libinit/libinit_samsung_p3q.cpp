/*
 * Copyright (C) 2021-2024 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <libinit_variant.h>

#include "vendor_init.h"

static const variant_info_t p3qzcx_info = {
    .device = "p3q",
    .model = "SM-G9980",
    .name = "p3qzcx",
    .build_fingerprint = "samsung/p3qzcs/p3q:11/RP1A.200720.012/ G9980ZCSDHYF2:user/release-keys",
    .build_desc = "p3qzcs-user 13 TP1A.220624.014  G9980ZCSDHYF2 release-keys"
};

static const std::vector<variant_info_t> variants = {
    p3qzcs_info,
};

void vendor_load_properties() {
    search_variant(variants);
}
