// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Files] Forgets a place that pointed to an object and links the others together.
// NAME: hkPackfileObjectUpdateTracker_RemovePointer_00b49710
// FUNCTION: 00b49710
struct B497_Elem {
    int val;
    int next;
};

struct B497_Hash {
    int* m_slots;
    int pad04;
    int m_offset;

    int __thiscall probe(int key);
    __forceinline int get(int i) const { return m_slots[m_offset + i + 1]; }
    __forceinline void set(int i, int v) { m_slots[m_offset + i + 1] = v; }
};

struct B497_Map {
    B497_Elem* m_elems;
    int pad04;
    int pad08;
    B497_Hash m_hash;
    int m_freeHead;
    __forceinline void addFree(int i) { m_elems[i].next = m_freeHead; m_freeHead = i; }

    int __thiscall removeAt(int key, int idx);
};

int __thiscall B497_Map::removeAt(int key, int idx) {
    int next = m_elems[idx].next;
    if (next != -1) {
        m_elems[idx] = m_elems[next];
    } else {
        int slot = m_hash.probe(key);
        next = m_hash.get(slot);
        if (next != idx) {
            m_elems[idx] = m_elems[next];
            m_hash.set(slot, idx);
        } else {
            m_hash.set(slot, -1);
            idx = -1;
        }
    }
    addFree(next);
    return idx;
}
