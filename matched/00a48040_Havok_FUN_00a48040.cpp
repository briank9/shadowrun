// STATUS: MATCH
// DOES: [Animation] Brings the rotations of all transforms to the length 1.
// NAME: Pose_NormalizeRotations_00a48040
struct Sub { int d; void Reset(); };
struct Elem { char pad_0[0x10]; Sub sub; char pad_14[0x30 - 0x14]; };
// FUNCTION: 00a48040
void Fn(Elem* e, int n) { for (int i = 0; i < n; i++) e[i].sub.Reset(); }
