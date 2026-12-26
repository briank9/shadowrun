// FUNCTION: 0x00b69720
// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Destroys a car and gives all its parts back (engine, gears, brakes, wheels and so on).
// NAME: hkVehicleInstance_dtor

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

struct Elem192 {
    char pad[0xc0];
};

class hkBaseObject {
public:
    virtual ~hkBaseObject(); // 0x00c21650
};

class hkReferencedObject : public hkBaseObject {
public:
    unsigned short m_memSizeAndFlags; // +0x04
    short m_referenceCount;           // +0x06

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

class hkUnaryAction : public hkReferencedObject {
public:
    int pad_08[5]; // +0x08..+0x1b
};

class hkVehicleInstance : public hkUnaryAction {
public:
    hkReferencedObject* m_data;             // +0x1c
    hkReferencedObject* m_driverInput;      // +0x20
    hkReferencedObject* m_steering;         // +0x24
    hkReferencedObject* m_engine;           // +0x28
    hkReferencedObject* m_transmission;     // +0x2c
    hkReferencedObject* m_brake;            // +0x30
    hkReferencedObject* m_suspension;       // +0x34
    hkReferencedObject* m_aerodynamics;     // +0x38
    hkReferencedObject* m_wheelCollide;     // +0x3c
    hkReferencedObject* m_tyreMarks;        // +0x40 (nullable)
    hkReferencedObject* m_velocityDamper;   // +0x44
    hkArray<Elem192> m_wheelsInfo;          // +0x48 (0xc0 each)
    char pad_54[0x48];                      // +0x54..+0x9b
    hkReferencedObject* m_deviceStatus;     // +0x9c
    hkArray<unsigned char> m_isFixed;       // +0xa0 (1 each)
    char pad_ac[0x14];                      // +0xac..+0xbf
    hkArray<void*> m_actionList;            // +0xc0 (4 each)

    virtual ~hkVehicleInstance();
};

hkVehicleInstance::~hkVehicleInstance() {
    m_data->removeReference();
    m_driverInput->removeReference();
    m_steering->removeReference();
    m_engine->removeReference();
    m_transmission->removeReference();
    m_brake->removeReference();
    m_suspension->removeReference();
    m_aerodynamics->removeReference();
    m_wheelCollide->removeReference();
    m_velocityDamper->removeReference();
    m_deviceStatus->removeReference();
    if (m_tyreMarks) {
        m_tyreMarks->removeReference();
    }
}
