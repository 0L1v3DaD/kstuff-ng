#pragma once

/* KELF is data-only gadget chains, so it can't check the firmware itself: kek single-steps (below 14.00), kek_notf never does. */
extern unsigned char kek[];
extern unsigned char kek_end[];
extern unsigned char kek_notf[];
extern unsigned char kek_notf_end[];
extern unsigned char uek[];
extern unsigned char uek_end[];
