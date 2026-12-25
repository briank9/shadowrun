// STATUS: MATCH
// DOES: [Network] Creates an empty message about a change of control over shared data and reads it from a message.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Pipe;
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct Msg { virtual ~Msg(); virtual void Init(int); Pipe* owner; int b; int c; Msg(Pipe* o, int x) : owner(o), b(x), c(0) {} };
struct MsgT : Msg { struct SB { virtual void g(); bool f; char pad[0x54 - 0x15]; bool g1; char pad2[9]; bool g2; char pad3[0x60 - 0x5f]; SB() { f = false; } }; struct Sub : SB { void g(); Sub() {} } s; char tail[0x10]; MsgT(Pipe* o, int x) : Msg(o, x), s() { s.g1 = true; s.g2 = true; } void Init(int); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x24)); } static void operator delete(void*, Tag); };
struct Pipe { Msg* CreateMessage(int a, int b); };
// FUNCTION: 006454b0
Msg* Pipe::CreateMessage(int a, int b) { Msg* m = new MsgT(this, b); m->Init(a); return m; }
