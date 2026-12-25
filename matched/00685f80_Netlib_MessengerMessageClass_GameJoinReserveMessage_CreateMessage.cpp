// STATUS: MATCH
// DOES: [Network] Creates a message that reserves places in a match and reads it from the received data; returns null if the data is broken.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Stream { char pad[0x31]; bool failed; };
struct Messenger;
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct H1 { unsigned b; H1() : b(0x80000000) {} };
struct SB { virtual void g(); bool f; char pad[0x5c - 0x1d]; SB() { f = false; } };
struct Sub : SB { H1 h; void g(); Sub() {} };
struct MB { virtual ~MB(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void Read(Stream* s);
  Messenger* owner; Hd h8; Hd h10; Sub s; Hd h60; MB(Messenger* m) : owner(m) {} };
struct MsgT : MB { struct SB2 { virtual void g(); bool f; char pad[0xb0 - 0x6d]; Hd h; SB2() { f = false; } }; struct Sub2 : SB2 { void g(); Sub2() {} } s2; char p9[0x18]; MsgT(Messenger* m) : MB(m) {  }
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x6e)); } static void operator delete(void*, Tag); };
struct Messenger { virtual MB* Create(Stream* s); };
// FUNCTION: 00685f80 ?Create@Messenger@@UAEPAUMB@@PAUStream@@@Z
MB* Messenger::Create(Stream* s) { MsgT* m = new MsgT(this); m->Read(s); if (s->failed) { IAlloc* al = g_alloc; al->Free(m, Tag(0x6e)); return 0; } return m; }
