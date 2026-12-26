// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes the motors that are at their limit out of the matrices of a chain link: their row becomes that of a unit matrix.
// NAME: hkPoweredChain_ClearFixedRows
// Havok (x87): per axis-pair mask bit, zero one component of six vectors and set the diagonal to 1.
struct hkVector4 { float v[4]; };
struct Block {
  char pad_0[0x60];
  hkVector4 m_rows[6];   // +0x60
};

// FUNCTION: 00bebb10
void Mat_ResetByMaskFlags(const unsigned char* mask, bool both, Block* a, Block* b)
{
  if (*mask) {
    if (*mask & 3) {
      for (int i = 0; i < 6; i++) a->m_rows[i].v[0] = 0.0f;
      a->m_rows[3].v[0] = 1.0f;
      if (both) for (int i = 0; i < 6; i++) b->m_rows[i].v[0] = 0.0f;
    }
    if (*mask & 0xc) {
      for (int i = 0; i < 6; i++) a->m_rows[i].v[1] = 0.0f;
      a->m_rows[4].v[1] = 1.0f;
      if (both) for (int i = 0; i < 6; i++) b->m_rows[i].v[1] = 0.0f;
    }
    if (*mask & 0x30) {
      for (int i = 0; i < 6; i++) a->m_rows[i].v[2] = 0.0f;
      a->m_rows[5].v[2] = 1.0f;
      if (both) for (int i = 0; i < 6; i++) b->m_rows[i].v[2] = 0.0f;
    }
  }
}
