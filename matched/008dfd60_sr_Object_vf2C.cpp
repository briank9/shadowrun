// STATUS: MATCH
// DOES: [Animation] Per-frame update of the animation of an object.
// NAME: sr::Object::UpdateAnimation
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroC() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Clock { char pad_0[0x40]; double time; };
extern Clock* g_clock;                  // 0x126deec
extern int g_1279404;

struct Ent {
  char pad_0[0x8d];
  char b8d;
  char pad_8e[0xa4 - 0x8e];
  float fa4;
};
struct Arg { char pad_0[8]; Ent* ent; };

struct Sub23c {
  void f4bb200();   // 0x4bb200
  void f4bb530();   // 0x4bb530
};

struct Obj {
  V16(a)                                  // slots 0x00-0x0f
  V4(b0) V4(b1) V4(b2)                    // 0x10-0x1b
  virtual void s1c(); virtual void s1d();
  virtual void Attach(Sub23c* s, float w);   // slot 0x1e (+0x78)
  virtual void s1f();
  V4(c0)                                  // 0x20-0x23
  virtual bool Update(float t);           // slot 0x24 (+0x90)
  char pad_4[0x60 - 4];
  int f60;                                // +0x60
  int State();                            // 0x4af700
  bool Busy();                            // 0x8c1560
  void SetMode(int m);                    // 0x8c8010
  bool Flag();                            // 0x4b0610
};

struct Item { char pad_0[8]; struct Chk { bool Test(int k); } *chk; char pad_c[0x5d - 0xc]; char b5d; };
// Test = 0x488ca0

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

namespace sr {
struct Object {
  V16(a) V16(b)                           // 0x00-0x1f
  V4(c0) V4(c1) V4(c2)                    // 0x20-0x2b
  virtual void vf2C(Arg* a);              // 0x2c
  virtual void s2d(); virtual void s2e();
  virtual bool Check(Ent* e);             // 0x2f (+0xbc)
  V16(d)                                  // 0x30-0x3f
  V4(e0) V4(e1) V4(e2)                    // 0x40-0x4b
  virtual void s4c();
  virtual void Notify(int k);             // 0x4d (+0x134)
  virtual void s4e(); virtual void s4f();
  V4(f0) V4(f1)                           // 0x50-0x57
  virtual void Base(Arg* a);              // 0x58 (+0x160)

  char pad_4[0x28 - 4];
  int f28;                                // +0x28
  char pad_2c[0x168 - 0x2c];
  Item** items;                           // +0x168
  int itemCount;                          // +0x16c
  char pad_170[4];
  Vec3 v174;                              // +0x174
  Vec3 v180;                              // +0x180
  char pad_18c[0x220 - 0x18c];
  Vec3 v220;                              // +0x220
  Vec3 v22c;                              // +0x22c
  unsigned handle;                        // +0x238
  Sub23c* sub;                            // +0x23c
  char pad_240[0x334 - 0x240];
  char b334;                              // +0x334
  char pad_335[0x344 - 0x335];
  char b344;                              // +0x344
  char pad_345[0x34a - 0x345];
  char b34a;                              // +0x34a

  float ReadFloat();                      // 0x8dc580
  void SetActive(int on);                 // 0x8db7f0
};

// FUNCTION: 008dfd60
void Object::vf2C(Arg* a)
{
  Base(a);
  v220 = ZeroA();
  v22c = ZeroA();
  float t = (float)g_clock->time;
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Ent* e = a->ent;
  if (sub != 0 && o != 0) {
    if (!(e->b8d && ReadFloat() <= e->fa4)) {
      if (!Check(e) && !o->Busy()) {
        if (o->f60 == 0) o->SetMode(2);
        else if (o->State() == 1) o->SetMode(2);
        else if (o->State() == 5) { if (!b344) o->SetMode(2); }
        else if (o->State() == 2 && b344) o->SetMode(5);
      }
    }
    b334 = 0;
    v174 = ZeroB();
    v180 = ZeroC();
    for (int i = 0; i < itemCount; i++) {
      Item* it = items[i];
      if (it->chk->Test(g_1279404)) it->b5d = 0;
    }
    if (o->Update(t)) {
      o->Attach(sub, 1.0f);
      sub->f4bb200();
      sub->f4bb530();
      f28 |= 4;
    } else {
      sub->f4bb530();
    }
    if (o->Flag()) {
      if (!b34a) { b34a = 1; SetActive(1); }
    } else {
      if (b34a) { b34a = 0; SetActive(0); }
    }
    if (o->State() >= 0) Notify(1);
  }
}
}
