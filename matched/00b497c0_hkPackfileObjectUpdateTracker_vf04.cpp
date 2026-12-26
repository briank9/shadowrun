// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Files] Lets a place point to another object and corrects the record of who points where.
// NAME: hkPackfileObjectUpdateTracker_objectPointedBy
extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct EntryH {
    unsigned int val;
    int next;
};

struct HashMap {
    char m_pad[12];
    int find(unsigned int key, int defVal);
    void insert(unsigned int key, int idx);
};

struct hk_00b49690 {
    EntryH* m_data;
    int m_size;
    int m_capacityAndFlags;
    HashMap m_map;
    int m_freeHead;

    void insert(unsigned int key, unsigned int* val);
};

__declspec(noinline) void hk_00b49690::insert(unsigned int key, unsigned int* val) {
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
    EntryH* e = &m_data[idx];
    e->val = *val;
    e->next = prev;
    m_map.insert(key, idx);
}
struct Map {
    int __thiscall findKey(void* key, int defaultVal);
};

struct Entry {
    void** ptr;
    int next;
};

struct Entries {
    Entry* data;
    int size;
    int cap;
    void __thiscall removeAt(void* oldObj, int idx);
    void __thiscall addEntry(void* newObj, void*** ptrAddr);
};

struct Tracker {
    char pad[0xc];
    Entries m_entries;
    Map m_map;

    void vf04(void* newObj, void* ptr);
};

// FUNCTION: 00b497c0
void Tracker::vf04(void* newObj, void* ptr)
{
    void* oldObj = *(void**)ptr;
    if (oldObj) {
        for (int i = m_map.findKey(oldObj, -1); i != -1; i = m_entries.data[i].next) {
            if (m_entries.data[i].ptr == ptr) {
                if (newObj == oldObj) return;
                m_entries.removeAt(oldObj, i);
                break;
            }
        }
    }
    if (newObj) ((hk_00b49690*)&m_entries)->insert((unsigned)newObj, (unsigned*)&ptr);
    *(void**)ptr = newObj;
}
