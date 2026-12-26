// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves the constraints whose two bodies are both in use to the front of a list.
// NAME: hkToiSolver_ActiveConstraintsFirst_00b19920
struct Body { char pad0[0x68]; unsigned short m_id; char pad6a[0x3e]; char m_motionType; };   // +0x68, +0xa8
struct Constraint { char pad0[4]; Body* m_entities[2]; };
struct Entry { char pad0[0x28]; Constraint* m_constraint; };
struct Elem { Entry* m_entry; unsigned int m_b; unsigned int m_c; };
struct hkArray { Elem* m_data; int m_size; };

template<class T> __forceinline void Swap(T& a, T& b) { T t = a; a = b; b = t; }

// FUNCTION: 00b19920
void PartitionConstraints(hkArray* arr, int* outIdx, char** table) {
    for (int i = *outIdx; i < arr->m_size; ++i) {
        Body** e = arr->m_data[i].m_entry->m_constraint->m_entities;
        if ((*table)[e[0]->m_id] == 8 && (*table)[e[1]->m_id] == 8) {
            int j = (*outIdx)++;
            Swap(arr->m_data[j], arr->m_data[i]);
        }
    }
}
