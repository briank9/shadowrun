// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;
namespace Generic {
struct TextLogger {
    void vf02(int p);
};
}
// FUNCTION: 0047f720
void Generic::TextLogger::vf02(int p) {
    if (p != 0) {
        long r = InterlockedDecrement((long*)(p - 4));
        if (r == 0) {
            Mem_FreeOrRelease((void*)(p - 4), DAT_011e86d8);
        }
    }
}
