// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Destroys a dice object with a lock and, when wanted, frees it.
// NAME: ThreadsafeDice_Delete
// FUNCTION: 00bc4540
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Free(void* p, int tag); extern int g_tag;
struct Base { virtual ~Base() {} void operator delete(void* p) { Free(p, g_tag); } };
struct CS { int p[6]; ~CS() { DeleteCriticalSection(this); } };
struct D : Base { char pad[0x5d0]; CS cs; virtual ~D() {} };
void Mk() { D d; }
