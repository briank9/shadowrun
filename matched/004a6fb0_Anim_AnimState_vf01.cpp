// STATUS: MATCH
// DOES: [Animation] Loads the common settings of an animation state from a file.
// NAME: Anim::AnimState::Load
struct Table;
extern Table* DAT_012779d0;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

void Obj_CallVtbl18Flag1(Stream* s, unsigned char* p);     // 0x004a2f70
void Obj_CallVirtualSlot18(Stream* s, int* p);             // 0x0046d960
void Wrap_VCall18_Arg4B(Stream* s, unsigned* p);           // 0x004a2830
void Obj_CallVirt18Flag1(Stream* s, unsigned char* p);     // 0x0047b390

namespace Anim {
struct AnimState {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);   // 0x004b8540
  int pad_4;
  unsigned char b8, b9, ba, bb, bc;
  int f10;
  int f14;
  unsigned char b18, b19;
  unsigned f1c;
};

// FUNCTION: 004a6fb0
void AnimState::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, DAT_012779d0), c);
  if (c->count <= 0) {
    Obj_CallVtbl18Flag1(s, &b8);
    if ((id.v & 0xfff00000) >= 0x700000)
      Obj_CallVtbl18Flag1(s, &b9);
    Obj_CallVtbl18Flag1(s, &ba);
    Obj_CallVirtualSlot18(s, &f14);
    Obj_CallVtbl18Flag1(s, &b18);
    Obj_CallVtbl18Flag1(s, &b19);
    Wrap_VCall18_Arg4B(s, &f1c);
    if ((id.v & 0xfff00000) < 0x800000) {
      unsigned char dummy;
      Obj_CallVtbl18Flag1(s, &dummy);
    } else {
      Obj_CallVtbl18Flag1(s, &bb);
    }
    if ((id.v & 0xfff00000) < 0x900000 && f1c == 0)
      f1c = 1;
    if ((id.v & 0xfff00000) >= 0xa00000)
      Obj_CallVirt18Flag1(s, &bc);
  }
}
}
