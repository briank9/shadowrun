// STATUS: MATCH (100.0%)
// FUNCTION: 0x00b69650
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Constructor of a car around a body, without its parts yet.
// NAME: hkVehicleInstance_ctor_00b69650

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct hkArray {
    void* data;
    int size;
    int capacityAndFlags;
    hkArray() : data(0), size(0), capacityAndFlags(0x80000000) {}
};

struct hkUnaryAction {
    int pad[6]; // 0x04..0x1b (vptr is at 0x00)
    hkUnaryAction(void* p, unsigned long u); // 0xc21610
    virtual ~hkUnaryAction();
};

struct hkVehicleInstance : public hkUnaryAction {
    // 0x1c..0x47 (11 ints)
    int m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c, m_40, m_44;
    hkArray m_48; // 0x48..0x53
    float m_54, m_58, m_5c, m_60, m_64, m_68, m_6c, m_70, m_74;
    float m_78, m_7c, m_80, m_84, m_88, m_8c, m_90, m_94, m_98;
    int m_9c;
    hkArray m_a0; // 0xa0..0xab
    int m_ac, m_b0, m_b4, m_b8, m_bc;
    hkArray m_c0; // 0xc0..0xcb

    hkVehicleInstance(void* p)
        : hkUnaryAction(p, 0),
          m_54(0.0f), m_58(0.0f), m_5c(0.0f), m_60(0.0f), m_64(0.0f), m_68(0.0f),
          m_6c(0.0f), m_70(0.0f), m_74(0.0f), m_78(0.0f), m_7c(0.0f), m_80(0.0f),
          m_84(0.0f), m_88(0.0f), m_8c(0.0f), m_90(0.0f), m_94(0.0f), m_98(0.0f) {
        m_1c = 0; m_20 = 0; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0;
        m_34 = 0; m_38 = 0; m_3c = 0; m_40 = 0; m_44 = 0;
        m_9c = 0;
    }
    virtual ~hkVehicleInstance() {}
};

void anchor(void* buf, void* p) { new (buf) hkVehicleInstance(p); }
