// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Destroys a mesh shape: frees the list of its parts and a list of 16-bit numbers.
// NAME: hkMeshShape_dtor_00a59690
struct hkThreadMemory {
    void __thiscall deallocateChunk(void* p, int nbytes, int type);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIndex;

static inline hkThreadMemory& getThreadMemory()
{
    return *(hkThreadMemory*)TlsGetValue(g_tlsIndex);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            getThreadMemory().deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Elem34 { char data[0x34]; };

struct hkBaseObject {
    virtual ~hkBaseObject() {}
    char pad[0xc];
};

struct hkShapeContainer {
    virtual ~hkShapeContainer() {}
    char pad[0x20];
};

struct __declspec(novtable) MyShape : public hkBaseObject, public hkShapeContainer {
    hkArray<Elem34> m_arr1;
    hkArray<unsigned short> m_arr2;
    ~MyShape() {}
};

// FUNCTION: 00a59690 ??1MyShape@@UAE@XZ
void anchor_00a59690(MyShape* p) { p->MyShape::~MyShape(); }
