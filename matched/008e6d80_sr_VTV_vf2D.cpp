// STATUS: MATCH
// DOES: [Objects] Updates what is visible of an object after it has moved.
// NAME: sr::Object::UpdateVisuals
// sr::VTV::vf2D: Collidable::vf2D, a one-time event, then (if the target check passes and the vehicle is idle or
// moving backwards) activates the object behind +0x60, then vf59 and the fade update (0x8e5680).
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a();
  virtual void Activate();
  char pad_4[0x80];
  unsigned flags;                            // +0x84
};
struct Msg { char pad_0[8]; int id; int pad_c; float dt; };
struct HandleRef { Obj* Resolve(); };          // 0x4ce200

namespace Havok {
struct Collidable {
  virtual void v00();
  int vf2D(Msg* m, int a, int b);               // 0x610be0
};
}
namespace sr {
struct VTVBase : Havok::Collidable {
  virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08();
  virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10();
  virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18();
  virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20();
  virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28();
  virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual bool Check(int id); virtual void w30();
  virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38();
  virtual void w39(); virtual void w3a(); virtual void w3b(); virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f(); virtual void w40();
  virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48();
  virtual void w49(); virtual void w4a(); virtual void w4b(); virtual void w4c(); virtual void w4d(); virtual void w4e(); virtual void w4f(); virtual void w50();
  virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58();
  virtual void vf59(Msg* m);
};
struct VTV : VTVBase {
  char pad_4[0x5c];
  HandleRef ref_60;                             // +0x60
  char pad_61[0xa8 - 0x61];
  float speed_a8;                               // +0xa8
  char pad_ac[0x340 - 0xac];
  bool b_340;                                   // +0x340
  char pad_341[4];
  bool b_345;                                   // +0x345
  void SendOnce();                              // 0x8dfa70
  void UpdateFades(float dt);                   // 0x8e5680
  int vf2D(Msg* m, int a, int b);
};

// FUNCTION: 008e6d80
int VTV::vf2D(Msg* m, int a, int b)
{
  int r = Havok::Collidable::vf2D(m, a, b);
  if (!b_345) SendOnce();
  int id = m->id;
  if (Check(id) && (!b_340 || speed_a8 < 0.0f)) {
    Obj* o = ref_60.Resolve();
    if (o && (o->flags & 0x18) != 0x18) {
      o->flags |= 0x18;
      o->Activate();
    }
  }
  vf59(m);
  UpdateFades(m->dt);
  return r;
}
}
