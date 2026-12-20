// STATUS: 42.6%
// FUNCTION: 00b4cc40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMem;
struct MemMgr {
    void free(void* p);
    void deallocateChunk(void* p, int n, int tag);
};
static inline MemMgr* getMem() { return (MemMgr*)TlsGetValue(g_tlsMem); }
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int n = getCapacity();
            getMem()->deallocateChunk(m_data, n * (int)sizeof(T), 0x15);
        }
    }
};
struct E24 { char d[24]; };
struct E8 { char d[8]; };
struct SubA { int a, b, c; ~SubA(); };
struct SubB { int a, b, c; ~SubB(); };
struct hkBaseObject { virtual ~hkBaseObject(); int m_pad4; };
struct hkPackfileWriter : hkBaseObject {
    hkArray<E24> m_08;
    SubA m_14, m_20, m_2c;
    SubB m_38, m_44;
    SubA m_50;
    hkArray<void*> m_5c;
    SubB m_68;
    hkArray<E8> m_74;
    char m_pad80[0x10];
    SubA m_90;
    SubB m_9c;
    virtual ~hkPackfileWriter();
};
hkPackfileWriter::~hkPackfileWriter() {
    for (int i = 0; i < m_5c.m_size; ++i) {
        void* p = m_5c.m_data[i];
        getMem()->free(p);
    }
}
