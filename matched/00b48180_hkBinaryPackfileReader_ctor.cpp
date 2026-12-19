// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkTlsIndex;

struct hkTlsAlloc {
    void* alloc(int size, int pool);
};

struct hkBaseObject {
    virtual void vf0();
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    __forceinline hkBaseObject() : m_referenceCount(1) {}
};

struct hkSubObj {
    int pad[2];
    hkSubObj();
};

struct hkPackfileDataBase : hkBaseObject {
    hkPackfileDataBase();
};

struct hkBinaryPackfileData : hkPackfileDataBase {
    virtual void vf0();
    __forceinline hkBinaryPackfileData() {}
};

inline void* operator new(unsigned int, void* p) { return p; }

struct hkPackfileReader : hkBaseObject {
    hkSubObj m_sub;     // 0x08..0x0f
    int pad1;           // 0x10
    void* m_data;       // 0x14
    virtual void vf0();
    __forceinline hkPackfileReader() {}
};

struct hkInplaceBuf {
    void* m_data;        // 0x20
    int m_size;          // 0x24
    int m_cap;           // 0x28
    char m_storage[0x40];// 0x2c..0x6b
    __forceinline hkInplaceBuf() : m_size(0), m_cap(0x80000010) {
        m_data = m_storage;
    }
};

struct hkBinaryPackfileReader : hkPackfileReader {
    int m_a;            // 0x18
    int m_b;            // 0x1c
    hkInplaceBuf m_buf; // 0x20..0x6b
    int m_x;            // 0x6c
    int m_y;            // 0x70
    int m_z;            // 0x74
    virtual void vf0();
    hkBinaryPackfileReader();
};

// FUNCTION: 00b48180
hkBinaryPackfileReader::hkBinaryPackfileReader() : m_a(0), m_b(0), m_x(0), m_y(0), m_z(0) {
    hkTlsAlloc* t = (hkTlsAlloc*)TlsGetValue(g_hkTlsIndex);
    hkBinaryPackfileData* mem = (hkBinaryPackfileData*)t->alloc(0x48, 0x13);
    mem->m_memSizeAndFlags = 0x48;
    m_data = new (mem) hkBinaryPackfileData();
}
