// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter that uses a list of points, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterPointList::Load
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

extern void* g_heap;                                   // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
struct Point {
  float x, y, z;
  Point() {}
  static void* operator new[](unsigned bytes) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);
};
struct Desc { char pad_0[0xc]; int depth; };
struct Version { unsigned id; Version(const Version& src, int table); };   // 0x48dec0
extern int g_table;                                  // 0x19421b8

namespace PixelStorm {
struct Emitter {
  void vf01(Stream* s, const Version& ver, Desc* d);   // 0x6e5f50
};
struct HighCapacityEmitterPointList : Emitter {
  char pad_0[0x40];
  float f40, f44, f48;
  int f4c;
  int count;
  Point* points;
  Point* Get(int i) { return &points[i]; }
  float* Y(int i) { return &points[i].y; }
  float f58, f5c, f60;
  int pad_64[3];
  float f70, f74, f78, f7c, f80, f84, f88, f8c, f90, f94, f98, f9c;
  void vf01(Stream* s, const Version& ver, Desc* d);
};

// FUNCTION: 006e22f0
void HighCapacityEmitterPointList::vf01(Stream* s, const Version& ver, Desc* d) {
  Emitter::vf01(s, Version(ver, g_table), d);
  if (d->depth <= 0) {
    s->Read(&f58, 4)->Read(&f5c, 4)->Read(&f60, 4)
     ->Read(&f40, 4)->Read(&f44, 4)->Read(&f48, 4)
     ->Read(&f70, 4)->Read(&f74, 4)->Read(&f78, 4)->Read(&f7c, 4)
     ->Read(&f80, 4)->Read(&f84, 4)->Read(&f88, 4)->Read(&f8c, 4)
     ->Read(&f90, 4)->Read(&f94, 4)->Read(&f98, 4)->Read(&f9c, 4);
    s->Read(&count, 4)->Read(&f4c, 4);
    points = new Point[count];
    for (int i = 0; i < count; ++i) {
      Stream* next = s->Read(&Get(i)->x, 4);
      next = next->Read(Y(i), 4);
      next->Read(&Get(i)->z, 4);
    }
  }
}
}
