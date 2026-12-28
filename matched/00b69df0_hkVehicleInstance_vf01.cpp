// STATUS: MATCH
// FUNCTION: 00b69df0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Physics] Reports the lists of a car to the memory statistics.
// NAME: hkVehicleInstance_calcContentStatistics
// 00b69df0  hkVehicleInstance::vf01
// SIZE: 392

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkVisitor {
    virtual void vf00();
    virtual void addClass(const char* name, int ver, void* obj);
    virtual void addArray(const char* name, int ver, void* data, int sizeBytes, int capBytes);
    virtual void addObject(const char* name, int ver, void* obj);
    virtual void vf04();
    virtual void vf05();
    virtual void end();
};

struct hkVehicleInstance {
    char pad00[0x1c];
    void* m_1c;         // 0x1c
    void* m_20;         // 0x20 DriverInput
    void* m_24;         // 0x24 Steering
    void* m_28;         // 0x28 Engine
    void* m_2c;         // 0x2c Transmission
    void* m_30;         // 0x30 Brake
    void* m_34;         // 0x34 Suspension
    void* m_38;         // 0x38 Aerodynamics
    char pad3c[0x04];
    void* m_40;         // 0x40 Tyremarks
    void* m_44;         // 0x44 VelDamper
    hkArrayBase m_48;   // 0x48..0x54 (elem size 0xc0 = 192)
    char pad54[0x4c];
    hkArrayBase m_a0;   // 0xa0..0xac (elem size 1)
    char padac[0x14];
    hkArrayBase m_c0;   // 0xc0..0xcc (elem size 4)

    void vf01(hkVisitor* v);
};

void hkVehicleInstance::vf01(hkVisitor* v) {
    v->addClass("Vehicle", 2, this);
    if ((m_48.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_48.m_capacityAndFlags & 0x3fffffff;
        v->addArray("WheelInfo", 2, m_48.m_data, m_48.m_size * 0xc0, cap * 0xc0);
    }
    if ((m_c0.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_c0.m_capacityAndFlags & 0x3fffffff;
        v->addArray("WheelInfo", 2, m_c0.m_data, m_c0.m_size * 4, cap * 4);
    }
    if ((m_a0.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_a0.m_capacityAndFlags & 0x3fffffff;
        v->addArray("WheelInfo", 2, m_a0.m_data, m_a0.m_size, cap);
    }
    v->addObject("Data", 1, m_1c);
    v->addObject("DriverInput", 1, m_20);
    v->addObject("Steering", 1, m_24);
    v->addObject("Engine", 1, m_28);
    v->addObject("Transmission", 1, m_2c);
    v->addObject("Brake", 1, m_30);
    v->addObject("Suspension", 1, m_34);
    v->addObject("Aerodynamics", 1, m_38);
    if (m_40 != 0) {
        v->addObject("Tyremarks", 1, m_40);
    }
    v->addObject("VelDamper", 1, m_44);
    v->end();
}
