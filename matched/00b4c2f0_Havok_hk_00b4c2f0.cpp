// FUNCTION: 0x00b4c2f0
// STATUS: MATCH (100.0%)
// DOES: [Files] Constructor of the working block for writing a Havok file: options, empty lists and the object writer.
// NAME: hkBinaryPackfileWriter_Context_ctor
extern unsigned char g_byte1164461;
struct Writer {
    char pad[0x10];
    Writer(void* p);
};
struct Table {
    char pad[0xc];
    Table();
};
struct Arr {
    void* data;
    int size;
    unsigned int capAndFlags;
    Arr() : data(0), size(0), capAndFlags(0x80000000u) {}
};
struct Obj {
    void* m_0;
    Arr m_4;
    Arr m_10;
    int pad1c;
    Writer m_20;
    Table m_30;
    Arr m_3c;
    bool m_48;
    Obj(char* p);
};
Obj::Obj(char* p)
    : m_0(p), m_4(), m_10(), m_20(p + 4), m_30(), m_3c() {
    m_48 = (g_byte1164461 != (unsigned char)p[5]);
}
