// FUNCTION: 00b19860
// STATUS: 6.1% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Body {
    char pad0[0xa8];
    char m_motionType;
};
struct Constraint {
    char pad0[4];
    Body* m_entityA;
    Body* m_entityB;
};
struct Entry {
    char pad0[0x28];
    Constraint* m_constraint;
};
struct Elem {
    Entry* m_entry;
    unsigned int m_b;
    unsigned int m_c;
};
struct hkArray {
    Elem* m_data;
    int m_size;
};
void partition(hkArray* arr, int* outIdx, int count) {
    for (int i = arr->m_size - count; i < arr->m_size; ++i) {
        Constraint* c = arr->m_data[i].m_entry->m_constraint;
        char tA = c->m_entityA->m_motionType;
        if (tA == 7 || tA == 6 || c->m_entityB->m_motionType == 7 || c->m_entityB->m_motionType == 6) {
            int j = (*outIdx)++;
            Elem tmp = arr->m_data[i];
            arr->m_data[i] = arr->m_data[j];
            arr->m_data[j] = tmp;
        }
    }
}
