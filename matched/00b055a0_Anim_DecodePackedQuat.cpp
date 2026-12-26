// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Compares the present rotation between two boxes with a packed stored one, to see whether the stored contact points may stay.
// NAME: hkBoxBoxManifold_checkRotation_00b055a0
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setShortestRotation_00b3c140(const hkVector4& from, const hkVector4& to);
};

unsigned Pack_Float4ToUint32(const float* p);

struct hkRotation {
  hkVector4 c0, c1, c2;
};

extern const double g_unpackScale;

struct PackState {
  char pad_0[0x21];
  unsigned char count;
  char pad_22;
  bool valid;
  unsigned packed;
  char pad_28[8];
  hkVector4 vec;
};

struct AnimDecoder {
  char pad_0[0x20];
  hkVector4 ref;
  hkVector4 c1;
  hkVector4 c2;
  hkBool Decode(PackState* s);
};

// FUNCTION: 00b055a0
hkBool AnimDecoder::Decode(PackState* s) {
  if (s->count < 2) {
    s->valid = false;
    return true;
  }
  if (!s->valid) {
    hkQuaternion q;
    q.setShortestRotation_00b3c140(ref, s->vec);
    s->valid = true;
    s->packed = Pack_Float4ToUint32(&q.m_vec.x);
    return true;
  }
  unsigned u = s->packed;
  int a = u;
  int b = u >> 8;
  int c = u >> 16;
  int d0 = u >> 24;
  a &= 0xff;
  b &= 0xff;
  c &= 0xff;
  d0 &= 0xff;
  a -= 0x80;
  b -= 0x80;
  c -= 0x80;
  d0 -= 0x80;
  hkVector4 v;
  v.x = (float)((float)a * g_unpackScale);
  v.y = (float)((float)b * g_unpackScale);
  v.z = (float)((float)c * g_unpackScale);
  v.w = (float)(d0 * g_unpackScale);
  hkVector4 r;
  r.x = c1.x * v.y + ref.x * v.x + c2.x * v.z;
  r.y = c1.y * v.y + ref.y * v.x + c2.y * v.z;
  r.z = c1.z * v.y + ref.z * v.x + c2.z * v.z;
  float d = s->vec.y * r.y + s->vec.x * r.x + s->vec.z * r.z;
  return d < (double)0.95f;
}
