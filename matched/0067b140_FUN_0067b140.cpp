// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0x60 of the object refers to, unless it is null.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Holder67 {
    char pad0[0x60];
    void* p60;
    void Release();
};

// FUNCTION: 0067b140
void Holder67::Release()
{
    if (p60) Mem_FreeOrRelease(p60, DAT_011e86d8);
}
