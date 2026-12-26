// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Enters an object with a value and marks it as not to be written (Probably: an object that other files provide).
// NAME: hkPackfileWriter_addExport_00b4c6a0
struct Map {
    void insert(void* k, int v);
};
struct hkBinaryPackfileWriter {
    unsigned char m_pad[0x14];
    Map m_map1;
    unsigned char m_pad2[0x0b];
    Map m_map2;
    void vf04(void* k, int v);
};
// FUNCTION: 00b4c6a0
void hkBinaryPackfileWriter::vf04(void* k, int v) {
    m_map1.insert(k, -2);
    m_map2.insert(k, v);
}
