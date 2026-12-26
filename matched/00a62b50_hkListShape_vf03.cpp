// STATUS: MATCH
// DOES: [Physics] If the argument plus 1 is at least the value at +0x0c of the object, returns -1; otherwise returns the argument plus 1; virtual function 03 of hkListShape.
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
