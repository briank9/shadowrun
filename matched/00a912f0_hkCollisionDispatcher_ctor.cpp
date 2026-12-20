// FUNCTION: 00a912f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// 00a912f0  hkCollisionDispatcher::ctor_dtor
// SIZE: 250

typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkReferencedObject {
    hkUint16 m_memSizeAndFlags; // +4
    hkUint16 m_referenceCount;  // +6

    virtual ~hkReferencedObject() {}

    hkReferencedObject() : m_referenceCount(1) {}

    void addReference() const {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

#pragma pack(push, 1)
struct Entry20 {
    char pad[0x12];
    hkUint8 m_a; // +0x12
    hkUint8 m_b; // +0x13
    Entry20() : m_a(0), m_b(0) {}
}; // sizeof = 0x14

struct Entry64 {
    char pad[0x2a];
    hkUint32 m_0; // +0x2a (-0x15 from +0x3f)
    hkUint32 m_1; // +0x2e
    hkUint32 m_2; // +0x32
    hkUint32 m_3; // +0x36
    char pad2[0x04];
    hkUint8 m_a;  // +0x3e
    hkUint8 m_b;  // +0x3f
    Entry64() { m_a = 0; m_b = 0; m_0 = 0; m_1 = 0; m_2 = 0; m_3 = 0; }
}; // sizeof = 0x40
#pragma pack(pop)

struct hkCollisionDispatcher : hkReferencedObject {
    void* m_8;                          // 0x08
    hkReferencedObject* m_matrix[8][8]; // 0x0c .. 0x10c
    char pad10c[0x04];
    hkUint32 m_bits[32];                // 0x110 .. 0x190
    char pad190[0x802];
    Entry20 m_entries20[1024];            // 0x992 .. 0xe92
    char pade92[0x02];
    hkUint32 m_e94;                     // 0xe94
    char pade98[0x7f6];
    Entry64 m_entries64[16];            // 0x168e .. 0x1a8e
    char pad1a8e[0x252];
    hkUint8 m_1ce0;                     // 0x1ce0
    hkUint8 m_1ce1;                     // 0x1ce1
    hkUint8 m_1ce2;                     // 0x1ce2
    char pad1ce3[0x01];
    hkArray m_arr;                      // 0x1ce4 .. 0x1cf0
    hkUint32 m_1cf0;                    // 0x1cf0
    hkUint32 m_1cf4;                    // 0x1cf4
    hkUint32 m_1cf8;                    // 0x1cf8
    hkUint32 m_1cfc;                    // 0x1cfc

    void init();

    hkCollisionDispatcher(void* a, hkReferencedObject* b);
};

hkCollisionDispatcher::hkCollisionDispatcher(void* a, hkReferencedObject* b)
    : m_8(a)
{
    m_1cf0 = 0;
    m_1cf4 = 0;
    m_1cf8 = 0;
    m_1cfc = 0;
    m_1ce0 = 0;
    m_1ce2 = 1;
    m_e94 = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            m_matrix[i][j] = b;
            if (b) {
                b->addReference();
            }
        }
    }
    for (int i = 0; i < 32; i++) {
        m_bits[i] = 1 << i;
    }
    init();
    m_1ce1 = 0;
}
