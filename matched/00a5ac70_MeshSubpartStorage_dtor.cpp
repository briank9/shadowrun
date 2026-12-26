// STATUS: MATCH
// FUNCTION: 00a5ac70
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destructor of the stored data of one mesh part of a mesh shape: frees its lists.
// NAME: hkStorageMeshSubpart_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct MeshSubpartStorage : public hkBaseObject {
    int m_pad;
    hkArray<int> m_a;
    hkArray<short> m_b;
    hkArray<int> m_c;
    hkArray<char> m_d;
    hkArray<int> m_e;
    hkArray<short> m_f;

    virtual ~MeshSubpartStorage();
};

MeshSubpartStorage::~MeshSubpartStorage() {
}
