// FUNCTION: 00b19920
// STATUS: PARTIAL
// FLAGS: /O2 /Gy

struct Body {
    char pad0[0x68];
    unsigned short m_id;
};

struct Constraint {
    char pad0[4];
    Body* m_entities[2];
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

void partition(hkArray* arr, int* outIdx, char** table) {
    for (int i = *outIdx; i < arr->m_size; ++i) {
        Body** entities = arr->m_data[i].m_entry->m_constraint->m_entities;
        if ((*table)[entities[0]->m_id] == 8 && (*table)[entities[1]->m_id] == 8) {
            int j = (*outIdx)++;
            Elem tmp = arr->m_data[j];
            arr->m_data[j] = arr->m_data[i];
            arr->m_data[i] = tmp;
        }
    }
}
