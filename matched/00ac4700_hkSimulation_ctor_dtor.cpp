// STATUS: MATCH (/O2 /Gy, 0.0001f + m_c in body)
// FUNCTION: 00ac4700
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the simulation of a world: time 0, no step done yet.
// NAME: hkSimulation_ctor
struct hkReferencedObject {
    virtual void dummy();
    unsigned short m_size;
    short m_ref;
    hkReferencedObject() : m_ref(1) {}
};
struct hkSimulation : public hkReferencedObject {
    void* m_world;
    int m_c;
    float m_10;
    float m_14;
    int m_18;
    float m_1c;
    float m_20;
    int m_24;
    hkSimulation(void* world);
    virtual void dummy();
};
hkSimulation::hkSimulation(void* world)
    : m_world(world), m_10(0.0f), m_14(0.0f), m_1c(-1.0f), m_20(0.0001f), m_24(0) {
    m_c = 1;
}
