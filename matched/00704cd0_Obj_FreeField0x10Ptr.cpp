// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0x10 of the object refers to, unless it is null.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_11e86d8;
struct Obj {
    char pad_0[0x10];
    void* f10;
    void FreeField0x10Ptr();
};
// FUNCTION: 00704cd0
void Obj::FreeField0x10Ptr()
{
    if (f10 != 0) Mem_FreeOrRelease(f10, g_11e86d8);
}
