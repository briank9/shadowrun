// FUNCTION: 0x00b4b2e0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; // +0x04
    mutable short m_referenceCount;   // +0x06
    virtual ~hkReferencedObject() {}
};

struct hkStreamWriter : hkReferencedObject {
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int seek(int offset, int whence); // +0x18
    virtual int tell() const; // +0x1c
};

struct hkSubStreamWriter : hkStreamWriter {
    hkStreamWriter* m_base; // +0x08
    int m_startPos;         // +0x0c
    hkSubStreamWriter(hkStreamWriter* base)
        : m_base(base), m_startPos(base->tell()) {
        m_referenceCount = 1;
    }
};

struct hkPackfileData {
    int m_pad[2];
    int m_numSections;        // +0x08
    char m_pad2[0x10];
    hkStreamWriter* m_writer; // +0x1c
    char m_pad3[0x2c];        // total 0x4c bytes
    hkPackfileData(const void* data); // 0xb4c2f0
    ~hkPackfileData(); // 0xb4c350
};

void __cdecl writeHeader(hkStreamWriter* w, int numSections); // 0xb4a0d0

struct hkBinaryPackfileWriter {
    void buildSections(hkPackfileData* data); // 0xb4a050
    void writeSections(hkPackfileData* data); // 0xb4a6a0
    void writeFixups(hkPackfileData* data, int headerOffset); // 0xb4a1d0
    int vf06(hkStreamWriter* writer, const void* data);
};

int hkBinaryPackfileWriter::vf06(hkStreamWriter* writer, const void* data) {
    hkPackfileData pd(data);
    hkSubStreamWriter sub(writer);
    hkStreamWriter* sw = &sub;
    pd.m_writer = sw;
    buildSections(&pd);
    writeHeader(pd.m_writer, pd.m_numSections);
    int headerOffset = sw->tell();
    sw->seek(pd.m_numSections * 0x30, 1);
    writeSections(&pd);
    int endPos = sw->tell();
    writeFixups(&pd, headerOffset);
    sw->seek(endPos, 0);
    return 0;
}
