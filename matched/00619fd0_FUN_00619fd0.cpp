// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Deletes two global objects of the physics part when the game ends; the second one is a sorted tree with a lock.
// NAME: HavokManager_ReleaseGlobals
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
struct Svc { virtual ~Svc() {} };
struct Nd { Nd* n; };
struct It { Nd* p; It() {} It(Nd* q) : p(q) {} };
struct Ls { void* a; Nd* h; int n; It Er(It b, It e); ~Ls() { Er(It(h->n), It(h)); Mem_FreeOrRelease(h, DAT_011e86d8); h = 0; n = 0; } };
struct Cr { char c[0x18]; ~Cr() { DeleteCriticalSection(c); } };
struct Inner { Ls l; Cr crit; void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); } };
extern Svc* g_s;
extern Inner* g_i;

// FUNCTION: 00619fd0
void F() { if (g_s) delete g_s; g_s = 0; if (g_i) delete g_i; g_i = 0; }
