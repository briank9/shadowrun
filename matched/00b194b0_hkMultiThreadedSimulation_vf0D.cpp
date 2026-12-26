// STATUS: MATCH
// FUNCTION: 00b194b0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Adds a time to the stored times of all kept hits after a jump in time.
// NAME: hkSimulation_warpTime
struct Elem_b194b0 {
    float val;
    char pad[0x3c];
};
struct Container_b194b0 {
    char pad[0x30];
    Elem_b194b0* m_data;
    int m_size;
};
struct Mid_b194b0 {
    int pad[2];
    Container_b194b0* m_8;
};
struct hkMultiThreadedSimulation {
    int pad[2];
    Mid_b194b0* m_8;
    void vf0D(float dt);
};
void hkMultiThreadedSimulation::vf0D(float dt) {
    Container_b194b0* c = m_8->m_8;
    for (int i = 0; i < c->m_size; ++i) {
        c->m_data[i].val = c->m_data[i].val + dt;
    }
}
