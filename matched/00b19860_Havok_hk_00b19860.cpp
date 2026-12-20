// STATUS: 7.9%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00b19860
struct Body_b19 {
    char pad0[0xa8];
    char m_motionType;
};

struct Constraint_b19 {
    char pad0[4];
    Body_b19* m_entityA;
    Body_b19* m_entityB;
};

struct Entry_b19 {
    char pad0[0x28];
    Constraint_b19* m_constraint;
};

struct Elem_b19 {
    Entry_b19* m_entry;
    unsigned int m_b;
    unsigned int m_c;
};

struct hkArray_b19 {
    Elem_b19* m_data;
    int m_size;
};

void __cdecl Havok_hk_00b19860(hkArray_b19* arr, int* outIdx, int count) {
    for (int i = arr->m_size - count; i < arr->m_size; ++i) {
        Constraint_b19* c = arr->m_data[i].m_entry->m_constraint;
        char tA = c->m_entityA->m_motionType;
        if (tA == 7 || tA == 6 || c->m_entityB->m_motionType == 7 || c->m_entityB->m_motionType == 6) {
            int j = (*outIdx)++;
            Elem_b19 tmp = arr->m_data[j];
            arr->m_data[j] = arr->m_data[i];
            arr->m_data[i] = tmp;
        }
    }
}
