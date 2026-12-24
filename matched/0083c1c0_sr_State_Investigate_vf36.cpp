// STATUS: MATCH
// DOES: [AI] Starts looking into something the bot has noticed.
// NAME: sr::State_Investigate::Enter
// sr::State_Investigate::vf36: base vf36, resolve own handle, reset fields, copy the clock, poke the
// controller, update the timeout flag.
struct P {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void V3(int a);
  virtual void v4(); virtual void v5();
  virtual void V(int a, int b, int c);
};
struct Timeout { void Obj_UpdateTimeoutFlag(); };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37();
  virtual bool IsBusy();   // 0xe0
  char pad_4[0x180];
  P* p;           // 0x184
  char pad_188[0x50];
  Timeout* t;     // 0x1d8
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
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned field_20;
  void vf36();
};
}
namespace sr {
struct State_Investigate : gaia::State_nullLower {
  char pad_24[0x1c];
  char field_40;
  char field_41;
  char pad_42[0x12];
  int field_54;
  char field_58;
  char pad_59[0x5c];
  char field_b5;
  char pad_b6[0xa];
  double field_c0;
  void vf36();
};

// FUNCTION: 0083c1c0
void State_Investigate::vf36() {
  gaia::State_nullLower::vf36();
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  field_58 = 0;
  field_40 = 0;
  field_41 = 0;
  field_b5 = 0;
  field_54 = -1;
  field_c0 = g_clock->now;
  o->p->V(6, 0, 0);
  if (!o->IsBusy())
    o->p->V3(1);
  o->t->Obj_UpdateTimeoutFlag();
}
}
