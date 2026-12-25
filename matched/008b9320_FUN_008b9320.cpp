// STATUS: MATCH (automatch: twin of 00404290)
// DOES: [Memory] Frees the memory that the pointer at offset 0 of the object refers to, unless it is null.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void FUN_008b9320(void);
};
// FUNCTION: 008b9320
void Owner::FUN_008b9320(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
