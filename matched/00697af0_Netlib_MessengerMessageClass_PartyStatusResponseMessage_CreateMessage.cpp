// STATUS: MATCH
// DOES: [Network] Creates an arrived network message and reads its content.
// NAME: Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::CreateMessage
// WS release: s read through a volatile lvalue and passed to the inline GFree -> s load scheduled before g_heap.
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void GFree(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) GFree(*(char* volatile*)&s - 4); } };
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Stream { char pad[0x31]; bool failed; };
struct Messenger;
struct Msg { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void Read(Stream* s); };
struct MsgT : Msg { char pad[0x64]; WS s; char pad2[0x1c]; MsgT(Messenger* m);
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x72)); }
    static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x72)); } };
struct Messenger { virtual Msg* Create(Stream* s); };
// FUNCTION: 00697af0 ?Create@Messenger@@UAEPAUMsg@@PAUStream@@@Z
Msg* Messenger::Create(Stream* s) { MsgT* m = new MsgT(this); m->Read(s); if (s->failed) { delete m; return 0; } return m; }
