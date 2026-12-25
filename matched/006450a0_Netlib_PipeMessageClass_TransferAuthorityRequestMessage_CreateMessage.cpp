// STATUS: MATCH
// DOES: [Network] Creates an empty request to hand over the control of shared data and reads it from a message.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Pipe;
struct Msg { virtual ~Msg(); virtual void Init(int); Pipe* owner; int b; int c; Msg(Pipe* o, int x) : owner(o), b(x), c(0) {} };
struct MsgT : Msg { char pad[0x8]; MsgT(Pipe* o, int x) : Msg(o, x) {} void Init(int); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x22)); } static void operator delete(void*, Tag); };
struct Pipe { Msg* CreateMessage(int a, int b); };
// FUNCTION: 006450a0
Msg* Pipe::CreateMessage(int a, int b) { Msg* m = new MsgT(this, b); m->Init(a); return m; }
