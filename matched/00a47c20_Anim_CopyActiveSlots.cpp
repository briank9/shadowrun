// STATUS: MATCH
// DOES: [Animation] Copies the position from the basic pose for all bones whose position is locked.
// NAME: hkaSkeletonUtils_CopyLockedTranslations
struct Quat {
  float x, y, z, w;
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Xform {
  Quat q;
  char pad_10[0x20];
};
struct Slot {
  int pad_0;
  bool active;
};
struct Pose {
  char pad_0[0xc];
  Slot** slots;
  int count;
  Xform* xf;
};

// FUNCTION: 00a47c20
void Anim_CopyActiveSlots(Pose* p, Xform* out) {
  int n = p->count;
  for (int i = 0; i < n; i++) {
    if (p->slots[i]->active) out[i].q = p->xf[i].q;
  }
}
