/*

  flexgpio.h - driver code for FLEXGPIO I2C expander

  Part of grblHAL

  Copyright (c) 2018-2026 Terje Io
  Copyright (c) 2025 Expatria Technologies Inc.
  Copyright (c) 2026 Mitchell Grams

  grblHAL is free software: you can redistribute it and/or modify
  it under the terms of the GNU General Public License as published by
  the Free Software Foundation, either version 3 of the License, or
  (at your option) any later version.

  grblHAL is distributed in the hope that it will be useful,
  but WITHOUT ANY WARRANTY; without even the implied warranty of
  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
  GNU General Public License for more details.

  You should have received a copy of the GNU General Public License
  along with grblHAL. If not, see <http://www.gnu.org/licenses/>.

*/

#ifndef _FLEXGPIO_H_
#define _FLEXGPIO_H_

#include <stdbool.h>

void flexgpio_init (void);
bool flexgpio_read_inputs (void);
void flexgpio_i2c_fast_mode (bool fast); // Optional board hook, see flexgpio.c

#endif
