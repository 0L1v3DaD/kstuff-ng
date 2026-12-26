#include "blob_embed.h"

asm(".section .data\n"
    ".globl kek\n"
    ".globl kek_end\n"
    "kek:\n"
    ".incbin \"src/kelf\"\n"
    "kek_end:\n");

asm(".section .data\n"
    ".globl kek_notf\n"
    ".globl kek_notf_end\n"
    "kek_notf:\n"
    ".incbin \"src/kelf_notf\"\n"
    "kek_notf_end:\n");

asm(".section .data\n"
    ".globl uek\n"
    ".globl uek_end\n"
    "uek:\n"
    ".incbin \"src/uelf/uelf.bin\"\n"
    "uek_end:\n");
