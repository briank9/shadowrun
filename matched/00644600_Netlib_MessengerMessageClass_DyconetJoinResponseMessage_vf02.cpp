// STATUS: MATCH
// DOES: [Network] Creates an answer to a request to join and reads it from the received data; returns null if the data is broken.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Stream { char pad[0x31]; bool failed; };
struct Messenger;
struct Msg { virtual ~Msg(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void Read(Stream* s); };
struct Sub { void Clear(); };
struct MsgT : Msg { char pad[0x110]; Sub s; char pad2[0x173]; MsgT(Messenger* m); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x29)); } static void operator delete(void*, Tag); };
struct Messenger { virtual Msg* Create(Stream* s); };
// FUNCTION: 00644600 ?Create@Messenger@@UAEPAUMsg@@PAUStream@@@Z
Msg* Messenger::Create(Stream* s) { MsgT* m = new MsgT(this); m->Read(s); if (s->failed) { m->s.Clear(); IAlloc* al = g_alloc; al->Free(m, Tag(0x29)); return 0; } return m; }
