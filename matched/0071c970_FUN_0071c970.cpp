// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Shuts down and deletes the global manager for dedicated servers.
// NAME: DSManager_Release
extern void* g_h;
void __stdcall MF(void*, void*);
struct Ob { void Flush(); ~Ob(); static void operator delete(void* p) { MF(p, g_h); } int x; };
extern Ob* g_o;
extern int* g_x;
// FUNCTION: 0071c970
void F() { g_o->Flush(); delete g_o; g_o = 0; g_x = 0; }
