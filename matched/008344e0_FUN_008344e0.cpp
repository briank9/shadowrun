// STATUS: MATCH
// NAME: sr::EffectObeyCommand::Create
// DOES: [AI] Creates the order to show an effect (0x20 bytes) in the given memory pool.
inline void* operator new(unsigned, void* p) { return p; }
void* Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base { char pad_4[0x8]; Base(int x); virtual ~Base(); };
struct D : Base { int a, b, c, d, e; virtual ~D(); D() : Base(g_arg) { a = 0; { int& q = b; q = 0; } c = 0; { int& q = d; q = 0; } } };
// FUNCTION: 008344e0 ?Create@@YAPAUBase@@H@Z
Base* Create(int tag) { void* p = Alloc(sizeof(D), tag); return p ? new (p) D : 0; }
