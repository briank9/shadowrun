// STATUS: 60.9% member vs base dtor null check (110 vs 87B)
// FLAGS: /O2 /Gy
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual ~hkReferencedObject() {}
};
struct Target {
    int pad0;
    unsigned short m_memSizeAndFlags;
    void removeListener(void* l);
    void removeReference();
};
struct Listener {
    virtual ~Listener() {}
};
struct hkBase {
    int pad4;
    virtual ~hkBase() {}
};
struct hkBase2 : hkBase, Listener {};
struct hkVehicleRaycastWheelCollide : hkReferencedObject {
    int pad8;
    int padc;
    Target* m_target;
    hkBase2 m_base2;
    virtual ~hkVehicleRaycastWheelCollide();
};

// FUNCTION: 00b68830 ??1hkVehicleRaycastWheelCollide@@UAE@XZ
hkVehicleRaycastWheelCollide::~hkVehicleRaycastWheelCollide() {
    if (m_target) {
        if (m_memSizeAndFlags != 0 && m_target->m_memSizeAndFlags != 0) {
            m_target->removeListener(static_cast<Listener*>(&m_base2));
        }
        m_target->removeReference();
    }
}
