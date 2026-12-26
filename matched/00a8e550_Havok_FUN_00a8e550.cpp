// FUNCTION: 0x00a8e550
// STATUS: MATCH (derived ctor setting vftable after hkAabb::setEmpty, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the shape tree agent with swapped bodies (linear cast version): no children yet and an empty box.
// NAME: hkBvTreeAgent_ctorSwappedLinearCast

struct hkVector4 {
    float x, y, z, w;
    void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    void setEmpty() {
        const float f = 3.4028200e+38f;
        m_max.setAll(f);
        m_min.setAll(f);
    }
};

struct Havok_FUN_00a8e550_Base {
    void* m_vt;              // 0x00
    unsigned short m_size;   // 0x04
    unsigned short m_ref;    // 0x06
    void* m_contactMgr;      // 0x08
    int m_arr_data;          // 0x0c
    int m_arr_size;          // 0x10
    unsigned int m_arr_cap;  // 0x14
    int m_pad;               // 0x18
    int m_pad2;              // 0x1c
    hkAabb m_aabb;           // 0x20

    Havok_FUN_00a8e550_Base(void* contactMgr) {
        m_contactMgr = contactMgr;
        m_ref = 1;
        m_arr_cap = 0x80000000;
        m_arr_data = 0;
        m_arr_size = 0;
        m_aabb.setEmpty();
    }
};

extern void* Havok_FUN_00a8e550_vft;

struct Havok_FUN_00a8e550 : public Havok_FUN_00a8e550_Base {
    Havok_FUN_00a8e550(void* contactMgr);
};

Havok_FUN_00a8e550::Havok_FUN_00a8e550(void* contactMgr) : Havok_FUN_00a8e550_Base(contactMgr) {
    m_vt = &Havok_FUN_00a8e550_vft;
}
