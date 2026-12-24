// STATUS: MATCH
// Anim::DampenedAnimHolder::vf10: a sequence of calls on the first stack argument (thiscall with 2 stack args),
// float math done in double (1.0 - *ptr_84) and converted back to float.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Animation] Adds an animation mixed with a still pose, so that the movement looks weaker.
// NAME: Anim::DampenedAnimHolder::AddPose
struct Seq {
  void Append(float v);
  void Enqueue(float v, void* p);
  void Advance();
};

namespace Anim {
struct DampenedAnimHolder {
  char pad_0[0x28];
  void* ptr_28;
  char pad_2c[0x84 - 0x2c];
  float* ptr_84;
  void* obj_88;
  void vf10(Seq* seq, int unused);
};
}

// FUNCTION: 004b3f60
void Anim::DampenedAnimHolder::vf10(Seq* seq, int unused) {
  seq->Append(1.0f);
  seq->Append(*ptr_84);
  seq->Enqueue(1.0f, ptr_28);
  seq->Advance();
  seq->Append(1.0 - *ptr_84);
  seq->Enqueue(1.0f, obj_88);
  seq->Advance();
  seq->Advance();
}
