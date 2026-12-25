// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x78 of the object: counts its users down (thread safe) and frees it after the last one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_b;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct Obj78 {
    char pad_0[0x78];
    int data;
    void Release();
};
// FUNCTION: 00417b40
void Obj78::Release() {
    if (data != 0) {
        if (InterlockedDecrement((long*)(data - 4)) == 0) {
            Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_b);
        }
    }
}
