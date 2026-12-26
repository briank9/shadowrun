// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Sets the main object of a Havok file to write and enters everything it points to.
// NAME: hkPackfileWriter_setContents
extern "C" const char* g_dataStr;
struct HashTable {
    int m_ptr;
    int __thiscall find(int key, int defVal);
};
struct hkBinaryPackfileWriter {
    char pad0[0x14];
    HashTable m_map;
    char pad18[0x68];
    int m_80;
    int m_84;
    void __thiscall baseVf02(int a, int b, int c, int d, const char* name);
    void __thiscall vf02(int a, int b, int c, int d);
};
// FUNCTION: 00b4cf50
void __thiscall hkBinaryPackfileWriter::vf02(int a, int b, int c, int d) {
    baseVf02(a, b, c, d, g_dataStr);
    m_80 = m_map.find(a, -1);
    m_84 = m_map.find(b, -1);
}
