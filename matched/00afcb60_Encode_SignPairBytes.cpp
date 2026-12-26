// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Packs the signs of two directions and two axis numbers to the number of a feature pair of two boxes.
// NAME: hkBoxBoxCollisionDetection_calcFeatureCode_00afcb60
struct hkVector4Comparison {
  enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
  int m_mask;
  __forceinline int getMask(int m) const { return m_mask & m; }
};
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  __forceinline hkVector4Comparison compareLessThanZero4() const {
    hkVector4Comparison c;
    c.m_mask = (v[0] < 0.0f ? hkVector4Comparison::MASK_X : 0) |
               (v[1] < 0.0f ? hkVector4Comparison::MASK_Y : 0) |
               (v[2] < 0.0f ? hkVector4Comparison::MASK_Z : 0) |
               (v[3] < 0.0f ? hkVector4Comparison::MASK_W : 0);
    return c;
  }
};

// FUNCTION: 00afcb60
static __declspec(noinline) void Encode_SignPairBytes(const hkVector4& a, const hkVector4& b, int i, int j,
                                                      unsigned char* out) {
  hkVector4 x = a;
  hkVector4 y = b;
  x(i) = 1.0f;
  y(j) = 1.0f;
  int ma = x.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
  hkVector4Comparison cb = y.compareLessThanZero4();
  cb.m_mask = ~cb.m_mask;
  int mb = cb.getMask(hkVector4Comparison::MASK_XYZ);
  out[0] = (unsigned char)(((ma | 1) << 4) | i);
  out[1] = (unsigned char)((mb << 4) + j);
}

void Encode_Caller(const hkVector4& a, const hkVector4& b, int i, int j, unsigned char* out) {
  Encode_SignPairBytes(a, b, i, j, out);
}
