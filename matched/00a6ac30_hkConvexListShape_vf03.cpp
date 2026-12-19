// STATUS: MATCH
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
