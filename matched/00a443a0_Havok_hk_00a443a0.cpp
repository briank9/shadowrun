// STATUS: MATCH
// Runs the pose update (no args, this kept in esi), then returns this+4.
// FUNCTION: 00a443a0
void Anim_ApplyBonePoseBlend();

struct Skel {
  char pad_0[4];

  int GetPoseMemberPtr();
};

// FUNCTION: 00a443a0
int Skel::GetPoseMemberPtr() {
  Anim_ApplyBonePoseBlend();
  return (int)((char*)this + 0x10);
}
