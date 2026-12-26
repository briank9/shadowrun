// STATUS: MATCH 100.0% (58/58 bytes) agent=g7
// FUNCTION: 0x00addbe0
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills an order of the kind 8 for the next group of constraints.
// NAME: hkIntegrateJob_ctorSolveNextBatch_00addbe0
struct Sub_addbe0 {
    char pad[0x20];
    int m_20;
};
struct Data_addbe0 {
    short m_0;
    short m_2;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    Sub_addbe0* m_1c;
};
struct Obj_addbe0 {
    Data_addbe0 m_data;
    void copyFrom(const Data_addbe0* src);
};
void Obj_addbe0::copyFrom(const Data_addbe0* src) {
    m_data.m_0 = 8;
    m_data.m_2 = src->m_2;
    m_data.m_4 = src->m_4;
    m_data.m_8 = src->m_8;
    m_data = *src;
    m_data.m_1c = (Sub_addbe0*)src->m_1c->m_20;
}
