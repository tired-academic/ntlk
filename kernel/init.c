/* SPDX-License-Identifier: GPL-2.0-only */

/*
 * NTLK entrypoint once Limine is done doing all the actual hard work.
 *
 * Freestanding of course, it's a kernel core, we don't need... much down here.
 */

void __ntlk_start() {
    for (;;);
}
