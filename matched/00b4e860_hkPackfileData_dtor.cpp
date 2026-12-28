// STATUS: MATCH
// FUNCTION: 00b4e860
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Files] Destroys the data of a loaded Havok file: calls the destructors of its objects and frees all its memory.
// NAME: hkPackfileData_dtor
// 00b4e860  hkBaseObject::ctor_dtor
// SIZE: 334

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct hkMemory {
    void deallocateChunk(void* p, int n, int type);
    void deallocate(void* p);
};

static inline hkMemory* getMem() {
    return (hkMemory*)TlsGetValue(g_tlsSlot);
}

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkSubObj {
    ~hkSubObj();
};

struct Entry12 {
    void* m_ptr;
    int m_size;
    int m_type;
};

struct hkArrayPtr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArrayPtr() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem()->deallocateChunk(m_data, cap * 4, 0x15);
        }
    }
};

struct hkArrayEntry12 {
    Entry12* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArrayEntry12() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem()->deallocateChunk(m_data, cap * 12, 0x15);
        }
    }
};

struct hkArray8 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray8() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getMem()->deallocateChunk(m_data, cap * 8, 0x15);
        }
    }
};

struct hkPackfileData : hkBaseObject {
    int m_4;            // 0x04
    void* m_8;          // 0x08
    hkSubObj m_sub;     // 0x0c
    char pad10[0x08];
    hkArrayPtr m_18;    // 0x18
    hkArrayEntry12 m_24;// 0x24
    hkArray8 m_30;      // 0x30
    hkArray8 m_3c;      // 0x3c

    void vf03();
    virtual ~hkPackfileData();
};

hkPackfileData::~hkPackfileData() {
    vf03();
    hkMemory* mem = getMem();
    for (int i = 0; i < m_18.m_size; i++) {
        mem->deallocate(m_18.m_data[i]);
    }
    for (int i = 0; i < m_24.m_size; i++) {
        mem->deallocateChunk(m_24.m_data[i].m_ptr, m_24.m_data[i].m_size, m_24.m_data[i].m_type);
    }
    void* p = m_8;
    hkMemory* m2 = getMem();
    m2->deallocate(p);
}
