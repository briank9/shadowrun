// STATUS: 48.9%
// FLAGS: /O1 /Gy /MD
struct hkMoppEmbeddedShape {
    char pad[8];
    unsigned char* m_08;
    unsigned int m_0c;
    int vf01();
};

// FUNCTION: 00a60120
int hkMoppEmbeddedShape::vf01()
{
    int count = (int)(m_0c >> 9);
    int total = 0;
    if (count > 0) {
        unsigned char* p = m_08 + 4;
        do {
            total += ((int)p[-1] << 8) + (int)p[0];
            p += 0x200;
            --count;
        } while (count != 0);
    }
    return total;
}
