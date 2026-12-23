/* SPDX-License-Identifier: Apache-2.0 */

#include <zephyr/kernel.h>

static volatile uint32_t g_loop_cnt = 0;

int main(void)
{
	while (1) {
		g_loop_cnt++;
		k_msleep(2);
	}
	return 0;
}
