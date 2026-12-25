// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x5c of the object: counts its users down (thread safe) and frees it after the last one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_b;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct ObjRef5c {
    char pad_0[0x5c];
    int data;
    void Release();
};
// FUNCTION: 00417d70
void ObjRef5c::Release() {
    if (data != 0) {
        if (InterlockedDecrement((long*)(data - 4)) == 0) {
            Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_b);
        }
    }
}
