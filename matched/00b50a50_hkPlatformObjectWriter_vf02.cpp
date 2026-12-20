// STATUS: 39.2% (new file from disassembly) /GS- + 5-arg writeObject + inline hkTempCache
// FUNCTION: 00b50a50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS-
struct hkClass {
    const char* getName() const;
};
struct hkResult {
    unsigned char m_enum;
};
struct hkStreamWriter {
    virtual void vf00(); virtual void vf01();
    virtual hkResult* isOk(hkResult* out) const; // +0x08
    virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual int vf1c(int a); // +0x1c
};
struct hkArrayRaw {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayRaw() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};
struct hkPlatformObjectWriter {
    virtual void vf00(); virtual void vf01();
    virtual int vf02(hkStreamWriter* w, const void* obj, const hkClass* klass, int flags);
    void* m_4;
    struct Writer {
        virtual void vf00(); virtual void vf01();
        virtual int writeObject(const void* obj, hkStreamWriter* w, const hkClass* klass, int flags, const void* opt);
        char pad[8];
        int m_c;
    }* m_writer;
    struct Tracker {
        const hkClass* mapClass(const hkClass* k, const void* opt);
        const void* mapObj(const void* o, const void* opt);
    }* m_tracker;
};
struct hkLocalTracker {
    char pad[0x10];
    hkLocalTracker();
    void init(int a);
};
struct hkTempCache {
    hkArrayRaw a0;
    hkArrayRaw a1;
    hkArrayRaw a2;
    hkArrayRaw a3;
    int extra;
    hkTempCache() : extra(0) {}
    void copyFrom(hkLocalTracker* other);
};
extern "C" int __cdecl hkString__strCmp(const char* a, const char* b);

int hkPlatformObjectWriter::vf02(hkStreamWriter* w, const void* obj, const hkClass* klass, int flags) {
    const hkClass* outKlass = m_tracker ? m_tracker->mapClass(klass, &m_writer->m_c) : klass;
    hkLocalTracker tr;
    if (m_tracker && hkString__strCmp(outKlass->getName(), (const char*)0x00f2f350) == 0) {
        const void* mapped = m_tracker->mapObj(obj, &m_writer->m_c);
        tr.init(w->vf1c(0));
        hkTempCache tmp;
        m_writer->writeObject(mapped, w, outKlass, flags, &tmp);
        tmp.copyFrom(&tr);
    }
    m_writer->writeObject(obj, w, outKlass, flags, 0);
    hkResult ok;
    return w->isOk(&ok)->m_enum == 0;
}
