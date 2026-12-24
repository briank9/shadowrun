// STATUS: MATCH
// DOES: [Animation] Saves a blender that mixes animations by movement speed to a file.
// NAME: Anim::AnimSpeedBlender::Save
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

inline void WriteBool(Archive* a, bool b) { a->WriteBytes(&b, 1); }
inline void WriteInt(Archive* a, int n) { a->WriteBytes(&n, 4); }

struct Ctx { char pad_0[0xc]; int flag_c; };

struct Child { void Write(Archive* a, Ctx* c); };
struct Extra { void Write(Archive* a, Ctx* c); };

struct BlenderNodeBase { char pad_0[8]; void vf02(Archive* a, Ctx* c); };

namespace Anim {
struct AnimSpeedBlender {
  BlenderNodeBase base;
  Child* kids[6];
  int child_count;
  char pad_24[4];
  Extra* ptr_28;
  char pad_2c[0xc];
  float speed_38;
  void vf02(Archive* a, Ctx* c);
};
}

// FUNCTION: 004ae850
void Anim::AnimSpeedBlender::vf02(Archive* a, Ctx* c) {
  base.vf02(a, c);
  if (c->flag_c <= 0) {
    Extra* e = ptr_28;
    if (e) {
      WriteBool(a, true);
      e->Write(a, c);
    } else {
      WriteBool(a, false);
    }
    a->WriteBytes(&speed_38, 4);
    WriteInt(a, child_count);
    for (int i = 0; i < child_count; i++) kids[i]->Write(a, c);
  }
}
