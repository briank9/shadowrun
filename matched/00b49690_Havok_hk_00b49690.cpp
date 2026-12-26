// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Notes one more place that points to an object.
// NAME: hkPackfileObjectUpdateTracker_AddPointer_00b49690

extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct Entry {
    unsigned int val;
    int next;
};

struct HashMap {
    char m_pad[12];
    int find(unsigned int key, int defVal);
    void insert(unsigned int key, int idx);
};

struct hk_00b49690 {
    Entry* m_data;
    int m_size;
    int m_capacityAndFlags;
    HashMap m_map;
    int m_freeHead;

    void insert(unsigned int key, unsigned int* val);
};

// FUNCTION: 00b49690
void hk_00b49690::insert(unsigned int key, unsigned int* val) {
    int prev = m_map.find(key, -1);
    int idx = m_freeHead;
    if (idx != -1) {
        m_freeHead = m_data[idx].next;
    } else {
        idx = m_size;
        if (idx == (m_capacityAndFlags & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(this, 8);
        }
        m_size++;
    }
    Entry* e = &m_data[idx];
    e->val = *val;
    e->next = prev;
    m_map.insert(key, idx);
}
