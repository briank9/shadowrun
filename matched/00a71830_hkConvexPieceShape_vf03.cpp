// STATUS: MATCH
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
