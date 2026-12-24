// STATUS: MATCH
// DOES: [Teams] Creates an empty team.
// NAME: Adept::Team::Team
struct Receiver {
  char pad_4[0x18];
  Receiver(int a);                                  // 0x4f08d0
  virtual ~Receiver();                              // 0x4f0930
};

struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();                                  // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();                                          // 0x4eaab0
};

struct Hnd {
  int v;
  Hnd* Set(int x);                                  // 0x4e8df0
  Hnd() { Set(0xff); }
};

struct Obf {
  unsigned enc;
  void StoreEncodedValue(unsigned v);               // 0x4ea950
  Obf() { StoreEncodedValue(0); }
  ~Obf();                                           // 0x4eaa00
};

struct Pairs {
  void* p;
  int n;
  Pairs() : p(0), n(0) {}
  ~Pairs();                                         // 0x4e62d0
};

struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& One() { static Vec4 v(1.0f, 1.0f, 1.0f, 1.0f); return v; }

namespace Adept {
struct Team : Receiver {
  List list_1c;
  Hnd h2c;
  Vec4 vec_30;
  Vec4 vec_40;
  Obf obf_50;
  int field_54;
  int field_58;
  Pairs pairs_5c;
  Team(int a);
  virtual ~Team();
};

// FUNCTION: 005200c0
Team::Team(int a) : Receiver(a) {
  h2c = Hnd();
  vec_30 = One();
  vec_40 = One();
  field_54 = 0;
  field_58 = -1;
}
}
