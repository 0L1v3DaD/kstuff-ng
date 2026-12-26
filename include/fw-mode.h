#ifndef KSTUFF_FW_MODE_H
#define KSTUFF_FW_MODE_H

#include <stdint.h>

uint32_t r0gdb_get_fw_version(void);

/* Loader-side twin of UELF's NO_TF: true on 14.xx, where the hypervisor never returns a ring-0 #DB.
 * Uses the same version source as UELF's fwver, because a KELF/UELF mode mismatch panics. */
static inline int kstuff_no_tf(void)
{
    static uint32_t version;
    if(!version)
        version = r0gdb_get_fw_version() >> 16;
    return version >= 0x1400;
}

#endif
