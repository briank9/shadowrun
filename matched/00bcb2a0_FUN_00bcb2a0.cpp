// STATUS: MATCH (automatch: twin of 00404290)
// DOES: [Core] If the value at +0x00 of the object is not zero, frees the value at +0x00.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void FUN_00bcb2a0(void);
};
// FUNCTION: 00bcb2a0
void Owner::FUN_00bcb2a0(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
