// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x10 of the object: counts its users down (thread safe) and frees it after the last one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct StrHolder {
    char pad_0[0x10];
    int data;
    void ReleaseField();
};

// FUNCTION: 0046f060
void StrHolder::ReleaseField() {
    if (data != 0) {
        if (InterlockedDecrement((long*)(data - 4)) == 0) {
            Mem_FreeOrRelease((void*)(data - 4), DAT_011e86d8);
        }
    }
}
