// STATUS: MATCH
// FUNCTION: 00b4c350 ??1ObjB4C@@QAE@XZ
// FLAGS: /O2 /Gy /MD
// DOES: [Files] Destroys the working block for writing a Havok file.
// NAME: hkBinaryPackfileWriter_Context_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem48 { unsigned char d[0x30]; };
struct Elem8  { unsigned char d[0x08]; };

struct Elem52 {
    unsigned char d[0x34];
    ~Elem52();
};

struct Member20 {
    unsigned char d[0x10];
    ~Member20();
};

struct Member30 {
    unsigned char d[0x0c];
    ~Member30();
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

struct hkObjectArray52 {
    Elem52* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~hkObjectArray52() {
        int n = m_size;
        if (n > 0) {
            int off = 0;
            do {
                ((Elem52*)((char*)m_data + off))->~Elem52();
                off += sizeof(Elem52);
                n--;
            } while (n != 0);
        }
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(Elem52), 0x15);
        }
    }
};

struct ObjB4C {
    int m_pad00;
    hkArray<Elem48> m_a;   // 0x04
    hkArray<Elem8> m_b;    // 0x10
    int m_pad1c;           // 0x1c
    Member20 m_m20;        // 0x20
    Member30 m_m30;        // 0x30
    hkObjectArray52 m_c;   // 0x3c

    ~ObjB4C();
};

ObjB4C::~ObjB4C()
{
}
