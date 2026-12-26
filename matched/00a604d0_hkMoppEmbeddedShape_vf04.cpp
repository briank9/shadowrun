// STATUS: MATCH
// FUNCTION: 0x00a604d0
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Physics] Returns the filter value of a triangle: takes its material number from the piece of the code and looks it up in a table; 0 without a table.
// NAME: hkMoppEmbeddedShape_getCollisionFilterInfo
struct hkMoppEmbeddedShape {
    char pad0[0x8];
    unsigned char* m_code;
    char pad1[0x4c];
    // The element table is an object of its own: its operator reloads the data pointer after the null test.
    struct Map { char* data; int stride; const unsigned& operator[](int i) const { return *(const unsigned*)(data + i * stride); } } m_map;
    unsigned int getUserData(unsigned int key);
};
unsigned int hkMoppEmbeddedShape::getUserData(unsigned int key) {
    if (m_map.data == 0) return 0;
    unsigned char* p = m_code + (key >> 8) * 0x200;
    p += ((unsigned int)p[1] << 8) | p[2];
    unsigned int idx = p[0x20 + p[0xc] * 6 + p[0xd] * 5 + (key & 0xff)];
    return m_map[idx];
}
