/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdint.h>

/*
 * Android 17 QPR2 no longer exports android::Rect::EMPTY_RECT from libui,
 * but Motorola's camera helpers still reference it. It is an empty
 * android::Rect: { left, top, right, bottom } = { 0, 0, 0, 0 }.
 */
__attribute__((visibility("default")))
const int32_t _ZN7android4Rect10EMPTY_RECTE[4] = {0, 0, 0, 0};
