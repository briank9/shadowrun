// STATUS: MATCH
// DOES: [AI] Starts the escape from a danger zone.
// NAME: sr::State_Evade::Enter
struct P { void Ext(); };
struct V { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Set(int); };
struct Obj {
  char pad_0[0x30];
  double t;
  char pad_38[0x184 - 0x38];
  V* v;
  char pad_188[0x1d8 - 0x188];
  P* p;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
}
namespace sr {
struct State_Evade : gaia::State_nullLower {
  char pad_24[0x58 - 0x24];
  bool field_58;
  char pad_59[0x74 - 0x59];
  float field_74;
  char pad_78[0x81 - 0x78];
  bool field_81;
  void vf36();
  void Reset();   // 0x820480
};

// FUNCTION: 008207e0
void State_Evade::vf36()
{
  gaia::State_nullLower::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  field_58 = false;
  field_74 = (float)o->t;
  o->v->Set(1);
  o->p->Ext();
  Reset();
  if (field_81)
    Vec3::Max();
}
}
