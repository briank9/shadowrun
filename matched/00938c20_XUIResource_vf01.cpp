// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Loads the list of file names that the menus use, with eight lists that point into it.
// NAME: sr::XUIResource::Load
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct E { char* s;
  long* Rc() const { return (long*)(s - 4); }
  E() : s(0) {}
  E(const E& o) : s(o.s)  { if (s) InterlockedIncrement(Rc()); }
  E& operator=(const E& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~E() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                   // 0x18
};
Stream* Stream_ReadString(Stream* st, E* str);         // 0x490350

struct Info { char pad_0[0xc]; int version; };
struct Table;
extern Table* g_verTable;                              // 0x195a204
struct Ver {
  unsigned v;
  Ver* Init(const unsigned* src, Table* t);            // 0x48dec0
};
struct IdxVec { int a, b, c, d; };

struct XUIResBase {
  virtual ~XUIResBase();
  int pad_4[2];
  void vf01(Stream* s, Ver* v, Info* info);            // 0x46d8a0
};

struct XUIResource : XUIResBase {
  M names;                                             // +0x0c
  IdxVec v1c, v2c, v3c, v4c, v5c, v6c, v7c, v8c;       // +0x1c..
  void ReadIndexed(IdxVec* v, Stream* s);              // 0x938b00
  void vf01(Stream* s, const unsigned* ver, Info* info);
};

// FUNCTION: 00938c20
void XUIResource::vf01(Stream* s, const unsigned* ver, Info* info)
{
  int n;
  Ver v;
  XUIResBase::vf01(s, v.Init(ver, g_verTable), info);
  if (info->version <= 0) {
    s->Read(&n, 4);
    names.resize(n);
    for (int i = 0; i < n; i++) {
      E tmp;
      Stream_ReadString(s, &tmp);
      names[i] = tmp;
    }
    if ((*ver & 0xfff00000) >= 0x100000) {
      ReadIndexed(&v1c, s);
      ReadIndexed(&v2c, s);
      ReadIndexed(&v3c, s);
      ReadIndexed(&v4c, s);
      ReadIndexed(&v5c, s);
      ReadIndexed(&v6c, s);
      ReadIndexed(&v7c, s);
      ReadIndexed(&v8c, s);
    }
  }
}
