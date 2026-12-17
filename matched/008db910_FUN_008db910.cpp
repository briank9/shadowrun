// STATUS: MATCH (automatch: twin of 00404290)
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void FUN_008db910(void);
};
// FUNCTION: 008db910
void Owner::FUN_008db910(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
