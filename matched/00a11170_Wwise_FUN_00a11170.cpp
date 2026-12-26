// STATUS: MATCH
// FLAGS: /O1 /Gy /arch:SSE2
// DOES: [Audio] Creates a silence source with memory from the given allocator, or returns null.
// NAME: Wwise::Silence_Create_00a11170
extern char g_vt_a11170[];
struct Pool11170 { virtual void* Alloc(int n); };
struct Ob11170 { void* vt; int m4; int m8; float f0c; unsigned short w10; unsigned short w12; float f14; int m18; int m1c; };

// FUNCTION: 00a11170
Ob11170* Make11170(Pool11170* pool) {
    Ob11170* o = (Ob11170*)pool->Alloc(0x20);
    if (o) {
        o->vt = g_vt_a11170;
        o->m4 = 0;
        o->w10 = 1;
        o->w12 = 0;
        o->f0c = 0.0f;
        o->f14 = 0.0f;
        o->m1c = 0;
        o->m18 = 0;
        return o;
    }
    return 0;
}
