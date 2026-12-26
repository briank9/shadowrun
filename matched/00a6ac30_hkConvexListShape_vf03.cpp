// STATUS: MATCH
// DOES: [Physics] If the argument plus 1 is at least the value at +0x34 of the object, returns -1; otherwise returns the argument plus 1; virtual function 03 of hkConvexListShape.
struct hkConvexListShape {
    char pad[0x34];
    int m_count;
    int vf03(int k);
};

// FUNCTION: 00a6ac30
int hkConvexListShape::vf03(int k)
{
    int next = k + 1;
    return (next < m_count) ? next : -1;
}
