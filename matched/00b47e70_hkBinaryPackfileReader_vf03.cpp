// STATUS: 100.0% MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Returns the main object of a Havok file, completed, when its class is the expected one.
// NAME: hkBinaryPackfileReader_getContentsWithRegistry
// FUNCTION: 00b47e70
int __cdecl strCmp_00b47e70(const char* a, const char* b);
struct Header_00b47e70 {
    unsigned char pad[0x18];
    int m_contentsSecIdx;
    int m_contentsOff;
    int m_contentsClassNameSecIdx;
    int m_contentsClassNameOff;
};
struct Fixup_00b47e70 {
    unsigned char pad[0x34];
    void* m_contents;
    const char* m_className;
};
struct hkBinaryPackfileReader_00b47e70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10();
    virtual int getSectionIndex(const char* name);
    virtual void* getObjectAt(int secIdx, int off);
    void prepare(void* arg);
    unsigned char pad4[0x14];
    Header_00b47e70* m_header;
    unsigned char pad1c[0x74 - 0x1c];
    Fixup_00b47e70* m_fixup;
    void* findObjectByType(const char* expectedClass, void* arg);
};
void* hkBinaryPackfileReader_00b47e70::findObjectByType(const char* expectedClass, void* arg) {
    if (arg) {
        prepare(arg);
    }
    void* obj;
    const char* cls;
    if (m_fixup) {
        obj = m_fixup->m_contents;
        cls = m_fixup->m_className;
    } else {
        int s = m_header->m_contentsSecIdx;
        int o = m_header->m_contentsOff;
        if (s >= 0 && o >= 0) {
            obj = getObjectAt(s, o);
        } else {
            obj = getObjectAt(getSectionIndex("__data__"), 0);
        }
        int cs = m_header->m_contentsClassNameSecIdx;
        int co = m_header->m_contentsClassNameOff;
        if (cs >= 0 && co >= 0) {
            cls = (const char*)getObjectAt(cs, co);
        } else {
            cls = 0;
        }
    }
    if (expectedClass && cls && strCmp_00b47e70(expectedClass, cls) != 0) {
        return 0;
    }
    return obj;
}
