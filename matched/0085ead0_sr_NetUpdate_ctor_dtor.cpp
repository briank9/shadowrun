// STATUS: MATCH
// DOES: [Network] Destroys a world update of an object and takes it off the list of shared updates.
// NAME: sr::NetUpdate::~NetUpdate
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_11e86d8;

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_11e86d8); }
};

namespace Netlib {
struct Bitstream {
  int f0;
  int mode;   // +4
  void SetFlagOne4();   // 0x65d1c0
  ~Bitstream();         // 0x65df80
};
}

struct Key {
  char a; int b; char c; char d; int e;
  Key(char a_, char c_, int b_, char d_, int e_) : a(a_), b(b_), c(c_), d(d_), e(e_) {}
};
struct Node;
struct Iter { Node* p; Iter() {} };
struct Map {
  Iter find(const Key& k);   // 0x85e6a0
  void erase(Iter* next, Iter it);   // 0x85e3f0 (iterator out-param)
};
extern Map* g_195975c;

namespace sr {
struct NetUpdate {
  virtual ~NetUpdate();
  char pad_4[5];
  char f9;                 // +0x09
  char fa;                 // +0x0a
  char pad_b[0x68 - 0xb];
  Buf buf;                 // +0x68
  char pad_6c[0x194 - 0x6c];
  int f194;                // +0x194
  Netlib::Bitstream bs;    // +0x198
  char pad_1a0[0x1e0 - 0x1a0];
  int f1e0;                // +0x1e0
  char pad_1e4[0x270 - 0x1e4];
  char f270;               // +0x270
  char f271;               // +0x271
};
}

// FUNCTION: 0085ead0
sr::NetUpdate::~NetUpdate()
{
  if (f271) {
    Key k(f270, f9, f194, fa, f1e0);
    Map* m = g_195975c;
    Iter it = m->find(k);
    m->erase(&it, it);
  }
  if (bs.mode == 2) bs.SetFlagOne4();
}
