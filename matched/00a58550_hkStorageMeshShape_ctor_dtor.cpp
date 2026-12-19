// FUNCTION: 00a58550
// STATUS: 42.9% (129/132 bytes; loop exact, tail dealloc reg/shift order differs)
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memType);
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

struct hkReferencedObject {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                typedef void (__thiscall *DtorFn)(hkReferencedObject*, int);
                ((DtorFn)vftable[0])(this, 1);
            }
        }
    }
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void deallocate() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int n = m_capacityAndFlags & 0x3fffffff;
            getMem().deallocateChunk(m_data, n * (int)sizeof(T), 0x15);
        }
    }
};

struct hkBaseObject {
    void** vftable;
    void baseDtor();
};

struct hkStorageMeshShape : hkBaseObject {
    char pad4[0xc];
    void** vftable10;
    char pad14[0x4c];
    hkArray<hkReferencedObject*> m_storage;

    ~hkStorageMeshShape();
};

hkStorageMeshShape::~hkStorageMeshShape() {
    vftable = (void**)0x00fcd284;
    vftable10 = (void**)0x00fcd264;
    for (int i = 0; i < m_storage.m_size; ++i) {
        m_storage.m_data[i]->removeReference();
    }
    m_storage.deallocate();
    baseDtor();
}
