// FUNCTION: 0x00b5a790
// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Destroys a character: stops listening to the bodies and phantoms it touches and gives its shape back.
// NAME: hkCharacterProxy_dtor

typedef unsigned int hkUInt32;
typedef int hkInt32;

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    extern unsigned long g_tlsIndex; // 0x0195b754
}

class hkMemory {
public:
    void deallocateChunk(void* p, int nbytes, int cls); // 0x00a49ce0
};

static inline hkMemory* hkGetMemory() {
    return (hkMemory*)TlsGetValue(g_tlsIndex);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkGetMemory()->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Elem48 {
    char pad[0x30];
};

class hkEntityListener {
public:
    virtual ~hkEntityListener() {}
};

class hkPhantomListener {
public:
    virtual ~hkPhantomListener() {}
};

class hkReferencedObject {
public:
    int m_memSizeAndFlags; // +0x4
    virtual ~hkReferencedObject() {}
};

class hkEntity {
public:
    void removeEntityListener(hkEntityListener* listener); // 0x00ac2250
};

class hkPhantom {
public:
    void removePhantomListener(hkPhantomListener* listener); // 0x00ac3ef0
};

class hkShapePhantom {
public:
    void removeProperty(void* out, hkUInt32 key); // 0x00ac18d0
    void removeReference(); // 0x00ac1820
};

class hkCharacterProxy : public hkReferencedObject, public hkEntityListener, public hkPhantomListener {
public:
    char pad_10[0x20];
    hkShapePhantom* m_shapePhantom; // +0x30
    char pad_34[0x40];
    hkArray<Elem48> m_manifold;     // +0x74
    hkArray<void*> m_bodies;        // +0x80
    hkArray<hkEntity*> m_entities;  // +0x8c
    hkArray<hkPhantom*> m_phantoms; // +0x98

    virtual ~hkCharacterProxy();
};

hkCharacterProxy::~hkCharacterProxy() {
    for (int i = 0; i < m_entities.m_size; ++i) {
        m_entities.m_data[i]->removeEntityListener(this);
    }
    m_entities.m_size = 0;

    for (int i = 0; i < m_phantoms.m_size; ++i) {
        m_phantoms.m_data[i]->removePhantomListener(this);
    }
    m_phantoms.m_size = 0;

    char prop[8];
    m_shapePhantom->removeProperty(prop, 0x1300);
    m_shapePhantom->removeReference();
}
