// STATUS: MATCH - wrong parameter count (ret N of the original), virtual (stream, id, ctx), reads the object with a temporary Id
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Loads a state that plays an animation from a file.
// NAME: Anim::AnimHolderState::Load
struct Table;
extern Table* DAT_012779d4;
extern Table* DAT_01277a68;
struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};
struct Stream;
struct Ctx { bool HasEntries(); };                          // 0x0046d9e0
struct AnimHeldObject;
void Stream_ReadBool(Stream* s, bool* p);                   // 0x004a2870
void Stream_ReadInt(Stream* s, int* p);                     // 0x0046d800
void Stream_ReadFloat(Stream* s, float* p);                 // 0x004a1350
AnimHeldObject* Stream_ReadObject(Stream* s, Ctx* c, Table* t); // 0x004a17a0
namespace Anim {
struct AnimState {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);       // 0x004a6fb0
  char pad_4[0x20];
};
struct AnimHolderState : AnimState {
  AnimHeldObject* object_24;
  int field_28;
  char pad_2c;
  bool flag_2d;
  bool flag_2e;
  float field_30, field_34, field_38;
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};
// FUNCTION: 004a71b0
void AnimHolderState::vf01(Stream* s, const Id& id, Ctx* c) {
  AnimState::vf01(s, Id(id, DAT_012779d4), c);
  if (c->HasEntries())
    return;
  bool hasObject = true;
  Stream_ReadBool(s, &hasObject);
  if (hasObject) {
    object_24 = Stream_ReadObject(s, c, DAT_01277a68);
    if (c->HasEntries())
      return;
  }
  int value;
  Stream_ReadInt(s, &value);
  field_28 = value;
  Stream_ReadBool(s, &flag_2d);
  Stream_ReadBool(s, &flag_2e);
  Stream_ReadFloat(s, &field_30);
  Stream_ReadFloat(s, &field_34);
  Stream_ReadFloat(s, &field_38);
}
}
