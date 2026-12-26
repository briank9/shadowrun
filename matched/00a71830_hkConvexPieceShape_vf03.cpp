// STATUS: MATCH
// DOES: [Physics] If the argument plus 1 is at least the value at +0x14 of the object, returns -1; otherwise returns the argument plus 1; virtual function 03 of hkConvexPieceShape.
struct hkConvexPieceShape {
    char pad[0x14];
    int m_count;
    int vf03(int k);
};

// FUNCTION: 00a71830
int hkConvexPieceShape::vf03(int k)
{
    int next = k + 1;
    return (next < m_count) ? next : -1;
}
