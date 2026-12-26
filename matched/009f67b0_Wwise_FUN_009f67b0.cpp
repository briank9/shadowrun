// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates settings for the equalizer with memory from the given allocator; all three bands are marked as changed.
// NAME: Wwise::EQParams_Create_009f67b0
extern char g_vt_9f67_a[];
extern char g_vt_9f67_b[];
struct Pool9f67 { virtual void* Alloc(int n); };
__declspec(dllimport) void __stdcall Init9f67(void* p);
struct Obj9f67 { void* vt; void* m4; char pad8[0x54]; unsigned char b5c; unsigned char b5d; unsigned char b5e; };

// FUNCTION: 009f67b0
Obj9f67* Make9f67(Pool9f67* pool) {
    Obj9f67* o = (Obj9f67*)pool->Alloc(0x60);
    if (o) {
        o->vt = g_vt_9f67_a;
        Init9f67(&o->m4);
        unsigned char t = 1;
        o->b5c = t; o->b5d = t; o->b5e = t;
        o->vt = g_vt_9f67_b;
        return o;
    }
    return 0;
}
