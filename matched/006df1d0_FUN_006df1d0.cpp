// STATUS: MATCH (100.0% byte-identical, 67 bytes)
// NAME: PixelStorm::Explosion::Create
// DOES: [Particles] Creates an emitter for explosions (0x58 bytes) in the given memory pool.
// FUNCTION: 0x006df1d0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char pad_4[0x44]; Base(int x); virtual ~Base(); };
struct P { void* d; int c; P() : d(0), c(0) {} };
struct Mid : Base { P a, b; Mid() : Base(g_arg) {} };
struct D : Mid { D() {} };
// FUNCTION: 006df1d0 ?Create@@YAPAUBase@@H@Z
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D : 0; }
