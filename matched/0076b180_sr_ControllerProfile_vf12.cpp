// STATUS: MATCH
// DOES: [Input] Passes the look movement of mouse or stick to the character or its zoomed view and clears it.
// NAME: sr::ControllerProfile::ApplyLook
struct HandleObj {
  bool Slot_IsActiveType1();
  bool Gate_CheckAndForwardQuery(float x, float y, bool b);
  bool Obj_CanProceedOrBroadcast(float x, float y, bool b);
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  virtual void SetValue(float x, float y);   // +0x44
  int pad_4[3];
  unsigned h;   // +0x10
};

namespace sr {
struct ControllerProfile {
  virtual void v00();
  int pad_4[7];
  float x;   // +0x20
  float y;   // +0x24
  int pad_28[6];
  bool b;    // +0x40
  void vf12(Target* t);
};

// FUNCTION: 0076b180
void ControllerProfile::vf12(Target* t)
{
  HandleObj* o = Resolve(&g_HandleTable[t->h & 0xffff], t->h);
  bool r;
  if (o->Slot_IsActiveType1() && !b)
    r = o->Gate_CheckAndForwardQuery(x, y, false);
  else
    r = o->Obj_CanProceedOrBroadcast(x, y, b);
  if (r) {
    y = 0.0f;
    x = 0.0f;
  }
  t->SetValue(x, y);
}
}
