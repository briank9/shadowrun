// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0 of the given record: counts its users down (thread safe) and frees it after the last one.
// FUNCTION: 0052cee0
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS52cee0 { char* s; };
void __cdecl FUN_0052cee0(WS52cee0* p) {
    if (p->s) {
        if (InterlockedDecrement((long*)(p->s - 4)) == 0)
            Mem_FreeOrRelease(p->s - 4, DAT_011e86d8);
    }
}
