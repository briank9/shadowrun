// STATUS: MATCH
// FUNCTION: 00a47fd0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Animation] Multiplies the scales of a bone and all its parents.
// NAME: Pose_GetAccumulatedScale
struct V4 { float x, y, z, w;
  __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void mul4(const V4& v) { x *= v.x; y *= v.y; z *= v.z; w *= v.w;  }
  __forceinline void setMul4(const V4& a, const V4& v) { x = v.x * a.x; y = v.y * a.y; z = v.z * a.z; w = v.w * a.w; } };
struct Qs { V4 t, r, s; __forceinline const V4& scale() const { return s; } };
struct Skel { int pad; short* parents; };
void F(const Skel* skel, const Qs* pose, int bone, V4* out) {
    out->set(1.0f, 1.0f, 1.0f, 0.0f);
    for (int i = bone; i != -1; i = skel->parents[i]) {
        out->setMul4(pose[i].s, *out);

    }
}
