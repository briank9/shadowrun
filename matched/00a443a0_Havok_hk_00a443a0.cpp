// STATUS: MATCH
// DOES: [Animation] Calls hkaPose::syncModelSpace (00a43a20) and returns the address of +0x10 in the object; used by RagdollCtrl::Drive (made up) and 1 more function.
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
