// FLAGS: /O1 /Gy
// STATUS: MATCH
struct MemPoolRec { char pad_0[0x5c]; unsigned char flags; };
void __stdcall Mem_ReleasePoolBlock(void* p);

// FUNCTION: 00bac543
void __stdcall FUN_00bac543(MemPoolRec* p) {
    if (!(p->flags & 0x40)) {
        Mem_ReleasePoolBlock(p);
    }
}
