// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x68 of the object: counts its users down (thread safe) and frees it after the last one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_mem_tag;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct Holder {
    char pad_0[0x68];
    char* p68;
    void Release68();
};

// FUNCTION: 0068feb0
void Holder::Release68() {
    if (p68 != 0) {
        if (InterlockedDecrement((long*)(p68 - 4)) == 0) {
            Mem_FreeOrRelease(p68 - 4, g_mem_tag);
        }
    }
}
