// STATUS: MATCH (automatch: twin of 00404290)
// DOES: [Memory] Frees the memory that the pointer at offset 0 of the object refers to, unless it is null.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void FUN_0046bd10(void);
};
// FUNCTION: 0046bd10
void Owner::FUN_0046bd10(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
