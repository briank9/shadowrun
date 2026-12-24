// STATUS: MATCH
// DOES: [Network] Asks the server to give the character a tech, when it does not have it and has the essence.
// NAME: sr::Biped::RequestAddTech
// Connect_ValidateParamAndRespond (0x7d5c10): sister of 007d5ec0; if the key is not in the map and the team of the
// key is set, loads the team's resource (ErrorLog), resolves its object and sends (key,1,extra) when the
// object's obfuscated value fits the virtual float limit.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Node;
struct iterator {
  Node* _Ptr;
  bool operator!=(const iterator& o) const { return _Ptr != o._Ptr; }
};
struct Lookup;
struct Map {
  int comp;
  Node* _Myhead;
  Lookup MakeLookup(const int& key);                      // 0x7d54c0
};
struct Lookup {
  Map* m_map;
  iterator m_it;
  iterator m_end;
};

struct Val8 { int a; int b;
  bool operator==(const Val8& o) const { return a == o.a && b == o.b; } };
extern Val8 g_1277b08;

struct Table { Val8 Get(int key); };                      // 0x7ecb60
struct Holder { Table* Resolve(); };                      // 0x6fd750

struct ResEntry { int pad0; int v; int pad8; long rc; };
ResEntry* __cdecl Res_Load(const Val8* team, ErrorLog* log);   // 0x50cc00

struct Target {
  char pad[0x10];
  unsigned a;          // +0x10
  char pad2[0x78 - 0x14];
  unsigned b;          // +0x78
  unsigned Value() const { return (~a & b) | (~b & a); }
};
struct TableRef {
  int v;
  TableRef(ResEntry* e) {
    v = e ? e->v : 0;
    if (e) InterlockedIncrement(&e->rc);
  }
  ~TableRef();                                            // 0x40155f
  Target* Resolve();                                      // 0x7d1940
};

struct Net;
struct Sender { void Send(Net* n, int key, int one, int extra); };   // 0x726780
extern Sender* g_1279074;

struct Net {
  virtual void v0();
  char pad_0[0x1c - 4];
  Holder holder;       // +0x1c
  char pad_1d[0x8b0 - 0x1d];
  Map map;             // +0x8b0
  bool ValidateParamAndRespond(int key, int extra);
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
  virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
  virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7();
  virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15();
  virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7();
  virtual void y8(); virtual void y9(); virtual void y10(); virtual void y11(); virtual void y12(); virtual void y13(); virtual void y14(); virtual void y15();
  virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7();
  virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual void z13(); virtual void z14(); virtual void z15();
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
  virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
  virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
  virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15();
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7();
  virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15();
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
  virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
  virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6();
  virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15();
  virtual float Limit();   // slot 0xb7 (+0x2dc)
};

// FUNCTION: 007d5c10
bool Net::ValidateParamAndRespond(int key, int extra)
{
  Sender* s = g_1279074;
  Lookup l = map.MakeLookup(key);
  if (!(l.m_it != l.m_end)) {
    Table* t = holder.Resolve();
    int k = *(volatile int*)&key;
    Val8 v = t->Get(k);
    if (!(v == g_1277b08)) {
      ErrorLog log;
      TableRef ref(Res_Load(&v, &log));
      Target* o = ref.Resolve();
      float f = Limit();
      if ((float)(int)o->Value() > f)
        return false;
      s->Send(this, k, 1, extra);
      return true;
    }
  }
  return false;
}
