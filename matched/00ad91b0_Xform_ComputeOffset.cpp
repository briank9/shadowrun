// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the transform of a body from its rotation and the position of its middle.
// NAME: hkSweptTransformUtil_calcTransAtT_00ad91b0
// Xform_ComputeOffset: out.setRotation(q); out.t = t - R * v  (Havok x87 code)

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
};

struct hkQuaternion { hkVector4 v; };

struct hkTransform {
  hkVector4 c0, c1, c2, t;
  void setRotation(const hkQuaternion& q);
};

struct Xf {
  char pad_0[0x10];
  hkVector4 t;      // +0x10
  char pad_20[0x10];
  hkQuaternion q;   // +0x30
  hkVector4 v;      // +0x40
};

// FUNCTION: 00ad91b0
void Xform_ComputeOffset(const Xf* p, hkTransform* out) {
  out->setRotation(p->q);
  float vx = p->v.x;
  float vy = p->v.y;
  float vz = p->v.z;
  hkVector4 r;
  r.x = out->c1.x * vy + out->c0.x * vx + out->c2.x * vz;
  r.y = out->c1.y * vy + out->c0.y * vx + out->c2.y * vz;
  r.z = out->c1.z * vy + out->c0.z * vx + out->c2.z * vz;
  out->t.x = p->t.x - r.x;
  out->t.y = p->t.y - r.y;
  out->t.z = p->t.z - r.z;
  out->t.w = p->t.w - 0.0;
}
