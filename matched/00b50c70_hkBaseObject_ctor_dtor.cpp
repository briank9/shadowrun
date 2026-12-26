// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Files] Destroys the writer that changes the layout of objects.
// NAME: hkPlatformObjectWriter_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct FreeNode { FreeNode* next; };
struct hkThreadMemory {
    void growPool(int cls, int a);
    char pad[0x34];
    int m_cap;
    char pad2[0x20];
    FreeNode* m_head;
    int m_count;
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Sub {
    ~Sub();
    static void operator delete(void* p) {
        hkThreadMemory& m = hkThreadMemory::getInstance();
        if (m.m_count >= m.m_cap) m.growPool(4, 0);
        m.m_count++;
        ((FreeNode*)p)->next = m.m_head;
        m.m_head = (FreeNode*)p;
    }
};

class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkPlatformObjectWriter : public hkReferencedObject {
public:
    hkReferencedObject* m_ref;
    Sub* m_sub;
    virtual ~hkPlatformObjectWriter() throw() {
        m_ref->removeReference();
        delete m_sub;
    }
};

// FUNCTION: 00b50c70
void Destroy(hkPlatformObjectWriter* o) { o->hkPlatformObjectWriter::~hkPlatformObjectWriter(); }
