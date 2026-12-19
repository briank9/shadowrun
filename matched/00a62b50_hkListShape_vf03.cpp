// STATUS: MATCH
struct hkListShape {
    char pad[0xc];
    int m_count;
    int vf03(int k);
};

// FUNCTION: 00a62b50
int hkListShape::vf03(int k)
{
    int next = k + 1;
    return (next < m_count) ? next : -1;
}
