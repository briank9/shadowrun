// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_Mem_tag_refbuf;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct RefBuf {
    int pad_0[2];
    int data;
    void Release();
};
// FUNCTION: 00415610
void RefBuf::Release() {
    if (data != 0) {
        if (InterlockedDecrement((long*)(data - 4)) == 0) {
            Mem_FreeOrRelease((void*)(data - 4), g_Mem_tag_refbuf);
        }
    }
}
