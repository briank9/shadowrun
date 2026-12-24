// STATUS: MATCH
// DOES: [Network] Creates a network update and enters it in the shared list of updates.
// NAME: sr::NetUpdate::NetUpdate
// sr::NetUpdate constructor (mislabelled DyconetConnectionIdentifier); dtor is 0085ead0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_11e86d8;
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_11e86d8); }
extern "C" void* __cdecl memset(void*, int, unsigned int);

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) Mem_FreeOrRelease(data, g_11e86d8); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct H2 { unsigned a, b; H2() : a(0), b(0x80000000) {} };
struct SB { bool f; char pad[0x44 - 1]; H2 h; SB() { f = false; } };
struct Mid : SB { virtual void g(); };
struct Sub : Mid {
    void g();
    void Reset() { h.a = 0; h.b = 0x80000000; f = false; }
    void Set(const H2& x) { h = x; f = false; }
};
struct IdBase { char pad[0x48]; };
struct IdHolder : IdBase { H2 id; };
struct Obj {
    char pad_0[0xb0];
    IdHolder holder;           // +0xb0
    char pad_100[0xf90 - 0x100];
    unsigned handle;           // +0xf90
};

struct TreeNode { bool IsAncestorOf(TreeNode* other); };
extern TreeNode* g_19579e8;
struct Peer { int f0; unsigned handle; TreeNode* node; };

namespace Netlib {
struct Bitstream {
    int d[0x38 / 4];
    Bitstream(int a, int b, int c);   // 0x65e170
    ~Bitstream();
};
}

struct Key {
  char a; int b; char c; char d; int e;
  Key(char a_, char c_, int b_, char d_, int e_) : a(a_), b(b_), c(c_), d(d_), e(e_) {}
};
struct Node { int l, p, r; Key k; };
struct Map {
  int f0;
  Node* head;
  struct Iter { Node* p; Iter(Node* n) : p(n) {} Iter(const Iter& o) : p(o.p) {} };
  Node* lower_bound(const Key& k);   // 0x85d4c0
  bool comp(const Key& a, const Key& b);   // 0x85d3b0
  void** at(const Key& k);   // 0x862360
  Iter find(const Key& k) {
    Iter w = lower_bound(k);
    Node* e = head;
    return (w.p == e || comp(k, w.p->k)) ? Iter(e) : w;
  }
};
extern Map* g_195975c;

struct Clock { char pad[0x134]; int ms; };
extern Clock* g_1279074;

namespace sr {
struct NetUpdate {
  virtual ~NetUpdate();
  char f8;                 // +0x08
  char f9;                 // +0x09
  char fa;                 // +0x0a
  char pad_b[5];
  Sub s;                   // +0x10
  int f60;                 // +0x60
  int f64;                 // +0x64
  Array<int> arr;          // +0x68
  char f70[32];            // +0x70
  double f90[32];          // +0x90
  unsigned f190;           // +0x190
  Peer* f194;              // +0x194
  Netlib::Bitstream bs;    // +0x198
  int f1d0;
  int f1d4;
  int f1d8;
  int f1dc;
  int f1e0;
  int f1e4;
  int f1e8[32];
  double f268;
  char f270;
  char f271;
  char f272;
  NetUpdate(char a, Peer* b, char c, char d, int e);
};

// FUNCTION: 008623e0
NetUpdate::NetUpdate(char a, Peer* b, char c, char d, int e)
  : f190(0), bs(0, 0, 0)
{
  f268 = 0.0;
  f1e4 = 0;
  f1d4 = 0;
  f272 = 0;
  if (b) {
    f190 = b->handle;
    f1e4 = (unsigned short)b->handle;
  }
  f270 = a;
  f9 = c;
  f194 = b;
  fa = d;
  f1e0 = e;
  f60 = 0;
  f8 = 0;
  f1d8 = 0;
  arr.Resize(32);
  memset(arr.data, 0, 0x80);
  f1dc = 1;
  Map* m = g_195975c;
  Key k(a, c, (int)b, d, e);
  m->find(k);
  *m->at(k) = this;
  f271 = 1;
  double t = (double)(unsigned)g_1279074->ms / 1000.0;
  for (unsigned i = 0; i < 32; i++) {
    f70[i] = 0;
    f90[i] = t;
    f1e8[i] = 0;
  }
  f1d0 = 8;
  f64 = -1;
  s.Reset();
  if ((f9 || fa) && b && b->node->IsAncestorOf(g_19579e8)) {
    Obj* o = ResolveMid(&g_HandleTable[f190 & 0xffff], f190);
    Obj* o2 = ResolvePre(&g_HandleTable[o->handle & 0xffff], o->handle);
    if (o2) {
      IdHolder* x = &o2->holder;
      H2* p = x ? &x->id : 0;
      s.Set(*p);
    }
  }
}
}
