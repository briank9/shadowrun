// STATUS: MATCH
// DOES: [Map] Constructor of a map sector: empty lists of parts, no collision, no data.
// NAME: sr::srSector::srSector
struct TestNode { char pad_0[0xc]; long rc; void vf07(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline TestNode* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Base {
  char pad_4[0x17c];
  Base(int a);                                      // 0x4ff460
  virtual ~Base();                                  // 0x4ff580
};

struct Pair8 { int a, b; Pair8() : a(0), b(0) {} };
extern Pair8 g_pair;                                // 0x1277b08

struct Timer {
  Pair8 t;
  int a, b, c, d;
  void Reset() { a = 0; b = 0; t.a = g_pair.a; t.b = g_pair.b; c = 0; }
};

struct Arr { void* data; int cap; Arr() : data(0), cap(0) {} ~Arr(); };
struct Vec { int count; int reserved; Arr arr; Vec() : count(0), reserved(0) {} };
struct Deq { int al; int map, mapsize, off, size; Deq() : map(0), mapsize(0), off(0), size(0) {} ~Deq(); };
struct Handle { unsigned h; Handle() : h(0) {} ~Handle();
  __forceinline void Release() {
    unsigned* ph = &h;
    TestNode* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
    *ph = 0;
  }
};
struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();                                  // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();
};

namespace sr {
struct srSector : Base {
  Timer m_180;
  Timer m_198;
  Timer m_1b0;
  char b_1c8;
  Vec m_1cc;
  Arr m_1dc;
  char b_1e4;
  int pad_1e8;
  Deq m_1ec;
  int f_200;
  int f_204;
  Handle m_208;
  int pad_20c;
  Pair8 m_210;
  List l0, l1, l2, l3, l4, l5, l6;
  int f_288;
  srSector(int a);
  virtual ~srSector();
};

// FUNCTION: 007a1fc0
srSector::srSector(int a) : Base(a) {
  m_208.Release();
  b_1c8 = 0;
  m_180.Reset();
  m_198.Reset();
  m_1b0.Reset();
  f_288 = 0;
  b_1e4 = 0;
  f_204 = 0;
  f_200 = 0;
}
}
