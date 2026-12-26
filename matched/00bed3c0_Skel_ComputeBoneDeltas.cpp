// STATUS: MATCH
// Skel_ComputeBoneDeltas (Havok-side, x87): out[0] = zero; for each bone i:
//   tmp = bone[i].m0 * out[i]; tmp = src[i] - tmp; out[i+1] = bone[i].m1 * tmp.
// FLAGS: /O2 /Gy
// DOES: [Physics] First pass of solving a chain with motors: goes from the first to the last link and takes the influence of the link before away.
// NAME: hkPoweredChain_ForwardPass
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const V4& a, const V4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
};
struct Pair8 { V4 a, b; };
struct Bone {
  char m0[0xc0];
  char m1[0x300];
};
struct Skel {
  int pad_0;
  int count;
  int pad_8[6];
  Bone* bones;
  int pad_24[2];
  Pair8* src;
};
void Mat4x4_MultiplyPair(Pair8* out, const void* m, const Pair8* in);

// FUNCTION: 00bed3c0
void Skel_ComputeBoneDeltas(Skel* s, Pair8* out) {
  Pair8* cur = out + 1;
  cur[-1].a.setZero4();
  cur[-1].b.setZero4();
  for (int i = 0; i < s->count; i++) {
    Pair8 tmp;
    const Pair8& sv = s->src[i];
    Mat4x4_MultiplyPair(&tmp, s->bones[i].m0, &cur[i - 1]);
    tmp.a.setSub4(sv.a, tmp.a);
    tmp.b.setSub4(sv.b, tmp.b);
    Mat4x4_MultiplyPair(&cur[i], s->bones[i].m1, &tmp);
  }
}
