// STATUS: MATCH
// DOES: [Audio] Creates a waiting spoken line with speaker, line, text and time.
// NAME: QueuedLine_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };

struct Obj { int pad; int id; };
struct Ref {
  int id;
  Ref() : id(0) {}
  void Set(Obj* p) { if (p) id = p->id; else id = 0; }
};

struct Info {
  Ref m_00;      // 0x00
  int m_04;      // 0x04
  int m_08;      // 0x08
  int m_0c;      // 0x0c
  Ref m_10;      // 0x10
  int m_14;      // 0x14
  int m_18;      // 0x18
  Ref m_1c;      // 0x1c
  Ref m_20;      // 0x20
  Ref m_24;      // 0x24
  Ref m_28;      // 0x28
  int m_2c;      // 0x2c
  WS m_30;       // 0x30
  Info(Obj* p1, int p2, Obj* p3, int p4, int p5, int p6, int p7, Obj* p8, Obj* p9, int p10, Obj* p11, Obj* p12,
       const WS& p13);
};

// FUNCTION: 008a52c0
Info::Info(Obj* p1, int p2, Obj* p3, int p4, int p5, int p6, int p7, Obj* p8, Obj* p9, int p10, Obj* p11, Obj* p12,
           const WS& p13) {
  m_00.Set(p1);
  m_04 = p2;
  m_10.Set(p3);
  m_08 = p4;
  m_0c = p5;
  m_14 = p6;
  m_18 = p7;
  m_1c.Set(p8);
  m_24.Set(p9);
  m_2c = p10;
  m_20.Set(p11);
  m_28.Set(p12);
  m_30 = p13;
}
