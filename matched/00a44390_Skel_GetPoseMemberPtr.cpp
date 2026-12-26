// STATUS: MATCH
// DOES: [Animation] Calls hkaPose::syncLocalSpace (Havok name) (00a436f0) and returns the address of +0x04 in the object; used by RagdollCtrl::Update and 3 more functions.
// Runs the pose update (no args, this kept in esi), then returns this+4.
// FUNCTION: 00a44390
void Anim_ApplyBonePoseBlend();

struct Skel {
  char pad_0[4];

  int GetPoseMemberPtr();
};

// FUNCTION: 00a44390
int Skel::GetPoseMemberPtr() {
  Anim_ApplyBonePoseBlend();
  return (int)((char*)this + 4);
}
