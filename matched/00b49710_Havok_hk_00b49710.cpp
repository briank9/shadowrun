// STATUS: 32.9% size/regalloc differs
// FUNCTION: 00b49710
// FLAGS: /O2 /Gy /EHs-c-
struct B497_Elem {
    int val;
    int next;
};

struct B497_Hash {
    int* m_slots;
    int pad04;
    int m_offset;

    int __thiscall probe(int key);
};

struct B497_Map {
    B497_Elem* m_elems;
    int pad04;
    int pad08;
    B497_Hash m_hash;
    int m_freeHead;

    int __thiscall removeAt(int key, int idx);
};

int __thiscall B497_Map::removeAt(int key, int idx) {
    int next = m_elems[idx].next;
    if (next != -1) {
        m_elems[idx] = m_elems[next];
        m_elems[next].next = m_freeHead;
        m_freeHead = next;
        return idx;
    }

    int slot = m_hash.probe(key);
    int head = m_hash.m_slots[m_hash.m_offset + slot + 1];
    if (head == idx) {
        m_hash.m_slots[m_hash.m_offset + slot + 1] = -1;
        m_elems[head].next = m_freeHead;
        m_freeHead = head;
        return -1;
    }

    m_elems[idx] = m_elems[head];
    m_hash.m_slots[m_hash.m_offset + slot + 1] = idx;
    m_elems[head].next = m_freeHead;
    m_freeHead = head;
    return idx;
}
