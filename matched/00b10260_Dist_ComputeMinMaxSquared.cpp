// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Picks which of five contact points to drop when a contact manifold is full: keeps the points that span the largest area, and drops an old one early when the new point lies much deeper.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
};
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline const hkVector4& getPosition() const { return m_position; }
    __forceinline hkReal getDistance() const { return m_separatingNormal.w; }
};
struct hkProcessCdPoint {
    hkContactPoint m_contact;
    unsigned int m_contactPointId;
};
// FUNCTION: 00b10260
static __declspec(noinline) int hkGskManifold_findContactToDrop(const hkProcessCdPoint* contacts)
{
  int used[5]; hkReal dist2[4]; used[4] = used[3] = used[2] = used[1] = used[0] = 0;
  hkReal maxDist2 = 0.0f; int maxIdx = 0; hkReal minDist2 = 3.40282e+38f; int minIdx = 0;
  const hkVector4& newPos = contacts[4].m_contact.getPosition();
  for (int i = 0; i < 4; i++) {
    hkVector4 diff; diff.setSub4(newPos, contacts[i].m_contact.getPosition());
    dist2[i] = diff.lengthSquared3(); const hkReal d = dist2[i];
    if (dist2[i] > maxDist2) { maxDist2 = dist2[i]; maxIdx = i; } if (dist2[i] < minDist2) { minDist2 = dist2[i]; minIdx = i; }
  }
  hkReal distDiff = contacts[4].m_contact.getDistance() - contacts[minIdx].m_contact.getDistance();
  used[maxIdx] = 1; const hkVector4& p0 = contacts[maxIdx].m_contact.getPosition();
  maxDist2 = maxDist2 * 1.05f; int idx1 = 4;
  for (int i = 0; i < 5; i++) { if (used[i]) continue; hkVector4 diff; diff.setSub4(p0, contacts[i].m_contact.getPosition()); hkReal d = diff.lengthSquared3(); if (d > maxDist2) { maxDist2 = d; idx1 = i; } }
  used[idx1] = 1; int idx2 = 0;
  hkVector4 edge; edge.setSub4(p0, contacts[idx1].m_contact.getPosition()); maxDist2 = 0.0f;
  for (int i = 0; i < 5; i++) {
    if (used[i]) continue;
    hkVector4 diff; diff.setSub4(contacts[i].m_contact.getPosition(), p0); hkVector4 cross; cross.setCross(diff, edge);
    hkReal d = cross.lengthSquared3(); if (d > maxDist2) { maxDist2 = d; idx2 = i; }
  }
  used[idx2] = 1; int idx3 = 0; const hkVector4& p2 = contacts[idx2].m_contact.getPosition();
  maxDist2 = 0.0f;
  for (int i = 0; i < 5; i++) { if (used[i]) continue; hkVector4 diff; const hkVector4& q = contacts[i].m_contact.getPosition(); diff.setSub4(p2, q); hkReal d = diff.lengthSquared3(); if (d > maxDist2) { maxDist2 = d; idx3 = i; } }
  used[idx3] = 1;
  if (!used[4]) {
    if (distDiff < 0.0f && minDist2 < distDiff * (distDiff * 526.0f)) {
      hkReal best = 0.030461745f; int bestIdx = 4; hkReal newDist = contacts[4].m_contact.getDistance();
      for (int i = 0; i < 4; i++) {
        hkReal val = contacts[i].m_contact.getDistance() - newDist; val = val * val; val += 1e-9f;
        if (val > dist2[i] * best) { best = val / (dist2[i] + 1e-9f); bestIdx = i; }
      }
      return bestIdx;
    }
  }
  for (int i = 0; i < 5; i++) if (!used[i]) return i;
  return 0;
}
int hkGskManifold_findContactToDrop_caller(const hkProcessCdPoint* contacts) { return hkGskManifold_findContactToDrop(contacts); }
