// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0x18 of the object: counts its users down (thread safe) and frees it after the last one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern int g_strheap_tag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct RefStrOwner {
    char pad_0[0x18];
    char* str;
    void ReleaseStr();
};

// FUNCTION: 004f45e0
void RefStrOwner::ReleaseStr()
{
    if (str != 0) {
        long r = InterlockedDecrement((long*)(str - 4));
        if (r == 0) {
            Mem_FreeOrRelease(str - 4, g_strheap_tag);
        }
    }
}
