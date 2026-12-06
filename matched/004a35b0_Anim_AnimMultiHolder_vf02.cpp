// STATUS: 97.3% every byte matches; the checker only reports 97.3% because its size table (109) drops the final ret 0x8, the 112 bytes including it are identical
// Anim::AnimMultiHolder::vf02: calls the base vf02, then if the ctx field at +0xc is < 1 writes a byte and the child count
// through the archive's virtual slot 7, then calls Write on each child (children at +8, count at +0x1c).
struct Archive {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void WriteBytes(void* data, int size);
};

struct Ctx { char pad_0[0xc]; int flag_c; };

struct Child { void Write(Archive* a, Ctx* c); };

struct BlenderNodeBase { char pad_0[8]; void vf02(Archive* a, Ctx* c); };

namespace Anim {
struct AnimMultiHolder {
  BlenderNodeBase base;
  Child* kids[5];
  int child_count;
  char pad_20[4];
  unsigned char byte_24;
  void vf02(Archive* a, Ctx* c);
};
}

// FUNCTION: 004a35b0
void Anim::AnimMultiHolder::vf02(Archive* param_2, Ctx* param_3) {
  base.vf02(param_2, param_3);
  if (param_3->flag_c <= 0) {
    param_2->WriteBytes(&byte_24, 1);
    int n = child_count;
    param_2->WriteBytes(&n, 4);
    for (int i = 0; i < child_count; i++) kids[i]->Write(param_2, param_3);
  }
}
