#pragma once
#include "shared_area.h"

/*
 * Kernel message buffer lines written straight from UELF ("kstuff-k: ..."),
 * so P2/P3 events reach kern.msgbuf (klogtail) while kstuff's userland relay
 * is not scheduled.  Takes the PRIVLOG spin mutex with a bounded try and drops
 * the line on contention; layout and locking: 14.22/swarm-KlogKernel.md.
 */
/* Rate classes, one token bucket each: per-event lines, failures, high-volume pass-through calls. */
enum { KLOGK_ROUTINE, KLOGK_URGENT, KLOGK_BULK, KLOGK_CLASSES };
void klogk(int cls, const char* fmt, ...) __attribute__((format(printf, 2, 3)));
/* Logs n == 1, 2, 4, 8, ...: bounded output for counters that can storm. */
static inline int klogk_sampled(uint64_t n)
{
    return n && !(n & (n - 1));
}
/* Silent until kstuff publishes klogk.kdata, which it only does on 14.xx. */
#define KLOGK(...) klogk(__VA_ARGS__)
