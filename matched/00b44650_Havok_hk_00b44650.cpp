// STATUS: MATCH
// FUNCTION: 00b44650 ??1ObjB44@@QAE@XZ
// FLAGS: /O2 /Gy /MD
// DOES: [Animation] Destroys the control of a ragdoll and gives its bodies back.
// NAME: hkaRagdollRigidBodyController_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem48 { unsigned char d[0x30]; };
struct Elem64 { unsigned char d[0x40]; };

struct hkReferencedObject {
    void removeReference_00ac1820();
};

template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};

struct ObjB44 {
    hkArray<Elem48> m_a;             // 0x00
    hkArray<int> m_b;                // 0x0c
    int m_count;                     // 0x18
    hkReferencedObject** m_ptrs;     // 0x1c
    int m_pad20[2];                  // 0x20
    hkArray<Elem64> m_c;             // 0x28

    ~ObjB44();
};

ObjB44::~ObjB44()
{
    for (int i = 0; i < m_count; i++) {
        m_ptrs[i]->removeReference_00ac1820();
    }
}
