// STATUS: MATCH
// DOES: [AI] Creates the order to shoot (0x18 bytes) in the given memory pool; the allowed angle is 10 degrees.
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: FUN_008342d0
extern int g_v;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Base { virtual void vf(); int pad[2]; Base(int x) throw(); };
struct ZeroInt { int v; ZeroInt() : v(0) {} };
struct M : Base { ZeroInt f0c; float f10; void vf(); M(int x) throw() : Base(x), f10(0.0f) {} };
struct D : M { float f14; void vf(); D(int x) throw() : M(x), f14(0.17453292f) {} void* operator new(unsigned s, int t) throw() { return Mem_AllocTagged(s, t); } };
// FUNCTION: 008342d0
D* __cdecl DifficultyEntry_Create(int tag) { return new (tag) D(g_v); }
