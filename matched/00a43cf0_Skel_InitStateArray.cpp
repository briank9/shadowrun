// STATUS: MATCH
// DOES: [Animation] Hands out the bone positions relative to the parent bones for writing and marks the ones relative to the model as out of date.
// NAME: hkaPose::accessPoseLocalSpace
struct SkelDesc {
  char pad_0[0x10];
  int count_10;
};

struct Skel {
  SkelDesc* desc_0;
  int f4;
  char pad_8[0x14];
  unsigned char* states_1c_placeholder;
  char pad_20[0x8];
  unsigned char b28;
  unsigned char b29;
  void Anim_ApplyBonePoseBlend();
  int* Skel_InitStateArray();
};

// FUNCTION: 00a43cf0
int* Skel::Skel_InitStateArray() {
  Anim_ApplyBonePoseBlend();
  int n = desc_0->count_10;
  int i = 0;
  if (0 < n) {
    do {
      states_1c_placeholder[i] = 2;
      i = i + 1;
    } while (i < n);
  }
  b28 = 0;
  b29 = 1;
  return &f4;
}
