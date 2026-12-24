// STATUS: MATCH
// DOES: [Weapons] Probably: tells whether a weapon cannot shoot now, always for some kinds and for others after a set time, so that the trigger strikes instead.
// NAME: sr::Weapon::CannotShoot
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
struct Timed {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9)
  V10(10) V10(11) V10(12) V10(13) V10(14)
  V1(150) V1(151) V1(152)
  virtual double GetTime();
};
struct Obj {
  char pad_0[0x346];
  char b_346;
  char pad_347[0x42c - 0x347];
  float f_42c;
  char pad_430[0x4ce - 0x430];
  bool b_4ce;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct Clock { char pad_0[0x30]; double time_30; };
extern Clock* g_clock;

struct Entity {
  char pad_0[0x1c];
  unsigned h_1c;
  char pad_20[0x3a0 - 0x20];
  int m_3a0;
  char pad_3a4[0x44c - 0x3a4];
  unsigned h_44c;
  bool ShouldTriggerTimed();
};

// FUNCTION: 0088d5e0
bool Entity::ShouldTriggerTimed() {
  Obj* o = Resolve<Obj>(&g_HandleTable[h_1c & 0xffff], h_1c);
  Timed* t = Resolve<Timed>(&g_HandleTable[h_44c & 0xffff], h_44c);
  if (t == 0) return false;
  if (o->b_346) {
    double now = g_clock->time_30;
    double d = now - t->GetTime();
    if (m_3a0 == 0 && d > o->f_42c) return true;
  }
  return o->b_4ce;
}
