// STATUS: MATCH
// NAME: Mem_FreePage64K
// DOES: [Memory] Gives a memory block of 64 KB back to Windows.
typedef void (__stdcall *PFN_00490640)(void*, unsigned int, unsigned int);
extern PFN_00490640 g_fn_00490640;
// FUNCTION: 00490640
void FUN_00490640(void* p) {
    void* q = p ? p : p;
    PFN_00490640 f = g_fn_00490640;
    f(q, 0x10000, 0x4000);
    f(q, 0, 0x8000);
}
