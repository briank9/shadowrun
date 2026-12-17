// STATUS: MATCH (automatch: twin of 00404290)
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);
struct Owner {
    void* ptr;
    void FUN_007a3640(void);
};
// FUNCTION: 007a3640
void Owner::FUN_007a3640(void) {
    if (ptr != 0) {
        Mem_FreeOrRelease(ptr, DAT_011e86d8);
    }
}
