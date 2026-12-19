// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct FreeNode { FreeNode* next; };
struct hkThreadMemory {
    virtual void vf00();
    void growPool(int cls, int a);
    void deallocateChunk(void* p, int nbytes, int cls);
    char pad[0x30];
    int m_cap;
    char pad2[0x10];
    FreeNode* m_head;
    int m_count;
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Obj {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~Obj() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap & 0x3fffffff, 0x15);
        }
    }
    static void operator delete(void* p) {
        hkThreadMemory& m = hkThreadMemory::getInstance();
        if (m.m_count >= m.m_cap) m.growPool(2, 0);
        m.m_count++;
        ((FreeNode*)p)->next = m.m_head;
        m.m_head = (FreeNode*)p;
    }
};

// FUNCTION: 00622380
void* DeleteObj(Obj* o, unsigned char flags) {
    o->~Obj();
    if (flags & 1) Obj::operator delete(o);
    return o;
}
