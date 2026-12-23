// STATUS: 99.7% hkGskManifold: index of the contact to drop when a fifth point is added; left: operand order of one x87 multiply (best * dist2[3])
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Picks which of five contact points to drop when a contact manifold is full.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal lengthSquared3() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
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


static __forceinline void updateMax(double v, const hkReal& value, int i, hkReal& best, int& bestIdx) { if (v > best) { best = value; bestIdx = i; } }
static __forceinline void updateMin(double v, const hkReal& value, int i, hkReal& best, int& bestIdx) { if (v < best) { best = value; bestIdx = i; } }
// FUNCTION: 00b10260
static __declspec(noinline) int hkGskManifold_findContactToDrop(const hkProcessCdPoint* contacts)
{
    int used[5] = { 0, 0, 0, 0, 0 };
    hkReal dist2[4];
    hkReal maxDist2 = 0.0f; int maxIdx = 0; hkReal minDist2 = 3.40282e+38f; int minIdx = 0;
    {
        const hkVector4& newPos = contacts[4].m_contact.getPosition();
        for (int i = 0; i < 4; i++) {
            hkVector4 diff; diff.setSub4(newPos, contacts[i].m_contact.getPosition());
            dist2[i] = diff.lengthSquared3(); const hkReal d = dist2[i];
            updateMax(d, d, i, maxDist2, maxIdx); updateMin(d, d, i, minDist2, minIdx);
        }
    }
    hkReal distDiff = contacts[4].m_contact.getDistance() - contacts[minIdx].m_contact.getDistance();
    used[maxIdx] = 1;
    const hkVector4& p0 = contacts[maxIdx].m_contact.getPosition();
    maxDist2 = maxDist2 * 1.05f;
    int idx1 = 4;
    {
        for (int i = 0; i < 5; i++) {
            if (used[i]) continue;
            hkVector4 diff; diff.setSub4(p0, contacts[i].m_contact.getPosition());
            hkReal d = diff.lengthSquared3();
            if (d > maxDist2) { maxDist2 = d; idx1 = i; }
        }
    }
    used[idx1] = 1;
    int idx2 = 0;
    hkVector4 edge; edge.setSub4(p0, contacts[idx1].m_contact.getPosition());
    maxDist2 = 0.0f;
    {
        for (int i = 0; i < 5; i++) {
            if (used[i]) continue;
            hkVector4 diff; diff.setSub4(contacts[i].m_contact.getPosition(), p0);
            hkVector4 cross; cross.setCross(diff, edge);
            hkReal d = cross.lengthSquared3();
            if (d > maxDist2) { maxDist2 = d; idx2 = i; }
        }
    }

#undef maxDist2
    used[idx2] = 1;
    int idx3 = 0;
    const hkVector4& p2 = contacts[idx2].m_contact.getPosition();
    maxDist2 = 0.0f;
    {
        for (int i = 0; i < 5; i++) {
            if (used[i]) continue;
            hkVector4 diff; diff.setSub4(p2, contacts[i].m_contact.getPosition());
            hkReal d = diff.lengthSquared3();
            if (d > maxDist2) { maxDist2 = d; idx3 = i; }
        }
    }
    used[idx3] = 1;
#undef maxDist2

    if (!used[4]) {
        if (distDiff < 0.0f && minDist2 < distDiff * (distDiff * 526.0f)) {
            hkReal best = 0.030461745f; int bestIdx = 4;
            hkReal newDist = contacts[4].m_contact.getDistance();
            for (int i = 0; i < 4; i++) {
                hkReal val = contacts[i].m_contact.getDistance() - newDist;
                val = val * val; val += 1e-9f;
                if (val > dist2[i] * best) { best = val / (dist2[i] + 1e-9f); bestIdx = i; }
            }
            return bestIdx;
        }
    }
    {
        for (int i = 0; i < 5; i++) if (!used[i]) return i;
    }
    return 0;
}

int hkGskManifold_findContactToDrop_caller(const hkProcessCdPoint* contacts) { return hkGskManifold_findContactToDrop(contacts); }
