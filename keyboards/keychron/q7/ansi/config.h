/* Copyright 2021 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

/* Enable caps-lock LED */
#define CAPS_LOCK_LED_INDEX 32

// Zeitfenster in Millisekunden für das Antippen (ESC)
#define TAPPING_TERM 300

// Sobald eine andere Taste gedrückt wird, gilt es sofort als Layer-Shift (kein ESC-Spam)
#define HOLD_ON_OTHER_KEY_PRESS

// Macht das Timing bei schnellen Tastenkombinationen toleranter
#define PERMISSIVE_HOLD