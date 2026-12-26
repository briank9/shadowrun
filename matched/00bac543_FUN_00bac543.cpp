// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] If bit 6 (value 40) of the byte at +0x5c of the argument is not set, calls png_read_start_row (00bb0fef) with the argument.
// NAME: CallIf_png_read_start_row
struct MemPoolRec { char pad_0[0x5c]; unsigned char flags; };
void __stdcall Mem_ReleasePoolBlock(void* p);

// FUNCTION: 00bac543
void __stdcall FUN_00bac543(MemPoolRec* p) {
    if (!(p->flags & 0x40)) {
        Mem_ReleasePoolBlock(p);
    }
}
