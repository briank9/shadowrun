// STATUS: MATCH
// DOES: [Text] Lets go of the shared data whose pointer is at offset 0 of the given record: counts its users down (thread safe) and frees it after the last one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct E { char* s; long* Rc() const { return (long*)(s - 4); } };
// FUNCTION: 00419e80
void ReleaseE(E* e) { if (e->s != 0 && InterlockedDecrement(e->Rc()) == 0) Mem_FreeOrRelease(e->s - 4, DAT_011e86d8); }
