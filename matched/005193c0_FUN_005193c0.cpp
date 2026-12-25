// STATUS: MATCH
// NAME: Adept::ChoppedElement::Create
// DOES: [Rendering] Creates a shape that can be cut into pieces (0x160 bytes) in the given memory pool.
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char pad_4[0x14c]; Base(int x); virtual ~Base(); };
struct P { void* d; int c; P() : d(0), c(0) {} };
struct D : Base { P a, b; D() : Base(g_arg) {} };
// FUNCTION: 005193c0 ?Create@@YAPAUBase@@H@Z
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D : 0; }
