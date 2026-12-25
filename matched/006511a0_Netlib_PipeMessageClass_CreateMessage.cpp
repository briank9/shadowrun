// STATUS: MATCH
// DOES: [Network] Creates an empty message with changes of shared data and reads it from the received data.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Pipe;
struct Msg { virtual ~Msg(); virtual void Init(int); Pipe* owner; int b; int c; Msg(Pipe* o, int x) : owner(o), b(x), c(0) {} };
struct List;
struct Node { int a; Node* next; List* list; Node(List* l) : next(0), list(l) {} };
struct List { int a; Node* head; int count; Node sent; int tail; int pad1c; List() : count(0), head(&sent), sent(this), tail(0) {} };
struct MsgT : Msg { bool flag; struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} }; int pad14; Hd d; List l; MsgT(Pipe* o, int x_) : Msg(o, x_), flag(true), d(), l() {} void Init(int); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x49)); } static void operator delete(void*, Tag); };
struct Pipe { Msg* CreateMessage(int a, int b); };
// FUNCTION: 006511a0
Msg* Pipe::CreateMessage(int a, int b) { Msg* m = new MsgT(this, b); m->Init(a); return m; }
