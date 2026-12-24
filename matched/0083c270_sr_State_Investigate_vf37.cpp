// STATUS: MATCH
// DOES: [AI] Ends looking into something the bot has noticed and stops its way there.
// NAME: sr::State_Investigate::Leave
namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned field_20;
  void vf37();
};
}

struct Collections { void Reset(); };

struct Obj {
  char pad_0[0x1cc];
  unsigned char field_1cc;
  Collections* GetField0x1D0();
  void Release(int h);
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

namespace sr {
struct State_Investigate : gaia::State_nullLower {
  char pad_24[0x20];
  short field_44;
  short field_46;
  char pad_48[0xc];
  int field_54;
  void vf37();
};
}

// FUNCTION: 0083c270
void sr::State_Investigate::vf37() {
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  o->field_1cc = 1;
  o->GetField0x1D0()->Reset();
  field_44 = 0;
  field_46 = 0;
  if (field_54 != -1) {
    o->Release(field_54);
    field_54 = -1;
  }
  gaia::State_nullLower::vf37();
}
