// STATUS: MATCH
// DOES: [Core] If the value at +0x00 of the object is not zero, frees the value at +0x00; used by 2 functions.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void ReleaseOwnedPtrA(void);
};
// FUNCTION: 00bcdb10
void Owner::ReleaseOwnedPtrA(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
