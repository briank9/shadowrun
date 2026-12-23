// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Decides whether the contact points between two boxes already cover the contact area, so no more need to be searched.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00aff990); names are ours. Counts two bits per box edge, as in 00afc7b0.
typedef unsigned char hkUint8;
typedef unsigned int hkUint32;
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkpFeatureContactPoint {
    hkUint8 m_featureIdA, m_featureIdB;
    unsigned short m_contactPointId;
};
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // 0x20
    hkUint8 m_numPoints;                // 0x21
    hkBool m_isComplete;                // 0x22
};
static __forceinline void addEdge(int& mask, int edge)
{
    int bit = 1 << (edge * 2);
    if (!(mask & (bit * 2)))
        mask += bit;
}
static __forceinline void addCornerEdges(int& mask, int axis, int code)
{
    hkUint32 c = code >> 4;
    int x = ~(c >> 3) & 1;
    int y = ~(c >> 2) & 1;
    int z = ~(c >> 1) & 1;
    if (axis != 0) addEdge(mask, y + 2 * z);
    if (axis != 1) addEdge(mask, x + 2 * z + 4);
    if (axis != 2) addEdge(mask, x + 2 * y + 8);
}
static __forceinline void addFeatureEdge(int& mask, int feature)
{
    int axis = feature & 0xf;
    hkUint32 c = (int)feature >> 4;
    int x = ~(c >> 3) & 1;
    int y = ~(c >> 2) & 1;
    int z = ~(c >> 1) & 1;
    if (axis == 0) addEdge(mask, y + 2 * z);
    else if (axis == 1) addEdge(mask, x + 2 * z + 4);
    else addEdge(mask, x + 2 * y + 8);
}
static __forceinline int planeToAxis(int planeMask)
{
    int p = planeMask >> 4;
    if (p & 8) return 0; return (p & 4) ? 1 : 2;
}
struct hkpBoxBoxCollisionDetection {
    void checkCompleteness(hkpBoxBoxManifold& manifold, int planeMaskA, int planeMaskB);
};

// FUNCTION: 00afc8a0
void hkpBoxBoxCollisionDetection::checkCompleteness(hkpBoxBoxManifold& manifold, int planeMaskA, int planeMaskB)
{
    if (manifold.m_numPoints < 3)
        return;
    if (manifold.m_faceVertexFeatureCount >= 4) {
        manifold.m_isComplete = true;
        return;
    }
    int axisA = planeToAxis(planeMaskA); int axisB = planeToAxis(planeMaskB);
    int edgesA = 0, edgesB = 0;
    for (int i = 0; i < manifold.m_numPoints; i++) {
        const hkpFeatureContactPoint& fcp = manifold.m_contactPoints[i];
        if (fcp.m_featureIdA <= 2) {
            addCornerEdges(edgesB, axisB, fcp.m_featureIdB);
        } else if (fcp.m_featureIdA <= 6) {
            addCornerEdges(edgesA, axisA, fcp.m_featureIdB);
        } else {
            addFeatureEdge(edgesA, fcp.m_featureIdA);
            addFeatureEdge(edgesB, fcp.m_featureIdB);
        }
    }
    hkBool open = (edgesA & 0x555555) > 0 || (edgesB & 0x555555) > 0; manifold.m_isComplete = !open;
}
