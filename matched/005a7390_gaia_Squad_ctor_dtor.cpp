// STATUS: MATCH
// DOES: [AI] Creates an empty squad with its standard values.
// NAME: gaia::Squad::Squad
struct Node;
template<int K> struct List {
  char al;
  Node* head;
  int size;
  int idx;
  Node* Buynode();          // 0x46c750
  List() { head = Buynode(); size = 0; idx = -1; }
  ~List();
};
template<int K> struct Vec {
  int al;
  int* first;
  int* last;
  int* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec();
};
struct Str {
  char* p;
  Str() : p(0) {}
  ~Str();                   // 0x40114f
};
template<int K> struct P8 {
  int a, b;
  P8() : a(0), b(0) {}
  ~P8();
};
struct Obj30 {
  Obj30();                  // 0x586510
  ~Obj30();                 // 0x5865e0
  int d[11];
};
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& DefPos() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
extern const float g_k1;
extern const float g_k2;
struct S16 {
  float a, b, c;
  bool d;
  S16() : a(1.0f), b(0.0f), c(-999999.0f), d(false) {}
};

namespace gaia {
struct AI {
  AI(int a);
  virtual ~AI();
  char pad_4[0x178 - 4];
};
struct Squad : AI {
  List<0> l178;
  int f188, f18c, f190, f194, f198;
  Str s19c;
  Str s1a0;
  int f1a4;
  int f1a8, f1ac, f1b0, f1b4;
  int f1b8;
  P8<0> p1bc;
  Vec<0> v1c4;
  Vec<0> v1d4;
  Vec3 pos;
  short f1f0;
  char f1f2;
  P8<1> p1f4;
  float f1fc;
  Vec<0> v200;
  Vec<0> v210;
  Vec<0> v220;
  S16 s230;
  S16 s240;
  S16 s250;
  Vec<1> v260;
  Vec<1> v270;
  bool f280;
  Obj30 o284;
  bool f2b0;
  bool f2b1;
  List<1> l2b4;
  List<1> l2c4;
  Vec<2> v2d4;
  Vec<2> v2e4;
  List<1> l2f4;
  List<1> l304;
  Vec<2> v314;
  Vec<2> v324;
  Vec<2> v334;
  List<1> l344;
  struct T { int a, b, c, d; T() : a(0), c(0), d(0) {} } t354;
  Squad(int a);
  virtual ~Squad();
};

// FUNCTION: 005a7390
Squad::Squad(int a) : AI(a), f188(0), f18c(0), f1a8(0), f1ac(0), f1b0(0), f1b4(0)
{
  f188 = 0;
  f18c = 0;
  f190 = 0;
  f194 = 0;
  f2b1 = true;
  f198 = 0;
  f1a4 = 0;
  f280 = false;
  f2b0 = false;
  f1f2 = 0;
  f1fc = 0.0f;
  f1f0 = 0;
  pos = DefPos();
  f1b8 = 0;
  t354.b = 0;
}
}
