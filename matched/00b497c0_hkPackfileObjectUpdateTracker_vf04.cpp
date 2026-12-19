// STATUS: PARTIAL (62.3%)
// FLAGS: /O2 /Oy /Gy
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

    void vf04(void* newObj, void** ptr);
};

// FUNCTION: 00b497c0
void Tracker::vf04(void* newObj, void** ptr)
{
    void* oldObj = *ptr;
    if (oldObj != 0) {
        int idx = m_map.findKey(oldObj, -1);
        if (idx != -1) {
            do {
                if (m_entries.data[idx].ptr == ptr) {
                    if (newObj == oldObj) {
                        return;
                    }
                    m_entries.removeAt(oldObj, idx);
                    break;
                }
                idx = m_entries.data[idx].next;
            } while (idx != -1);
        }
    }
    if (newObj != 0) {
        m_entries.addEntry(newObj, &ptr);
    }
    *ptr = newObj;
}
