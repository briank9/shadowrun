// STATUS: MATCH 100.0% (58/58 bytes) agent=g7
// FUNCTION: 0x00aa57f0
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the memory that the largest island needs for the solver.
// NAME: hkSimulation_GetMaxSolverMemory
struct Elem_aa57f0 {
    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    char pad1[0x38];
    int m_50;
};
struct Obj_aa57f0 {
    char pad[0x28];
    Elem_aa57f0** m_data;
    int m_size;
    int calcMax();
};
int Obj_aa57f0::calcMax() {
    int best = 0;
    for (int i = m_size - 1; i >= 0; i--) {
        Elem_aa57f0* e = m_data[i];
        int v = e->m_c + 0xa8 + (e->m_50 * 32 + e->m_14) * 4;
        if (best <= v) {
            best = v;
        }
    }
    return best;
}
