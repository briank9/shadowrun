// STATUS: 20.7% sister copy at 008d8570, not exact
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char pad_4[0x16c]; Base(int x); virtual ~Base(); };
struct P { void* d; int c; P() : d(0), c(0) {} };
struct D : Base { P a, b; D() : Base(g_arg) {} };
// FUNCTION: 006be520 ?Create@@YAPAUBase@@H@Z
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D : 0; }
