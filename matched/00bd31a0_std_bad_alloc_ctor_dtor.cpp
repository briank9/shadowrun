// STATUS: MATCH
// DOES: [Core] Constructor of an object of the computer players that walks along a path: own path search, no target yet.
// NAME: AIPathFollower_ctor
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* g_heap;

struct PathObjs {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) {}
  PathObjs() throw();   // 0x5d5690
  int d[0xab8 / 4];
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct PathHolder {
  int f0;
  Vec3 a, b, c;
  PathObjs* objs;
  int f2c;
  PathHolder();
};

// FUNCTION: 00bd31a0
PathHolder::PathHolder()
{
  f2c = 0;
  objs = new PathObjs();
  a = Vec3::Max();
  b = Vec3::Max();
  c = Vec3::Max();
}
