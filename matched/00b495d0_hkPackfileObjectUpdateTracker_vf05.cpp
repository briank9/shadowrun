// STATUS: MATCH
// FUNCTION: 0x00b495d0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Files] An object of a loaded Havok file was replaced: changes all pointers to it to the new one.
// NAME: hkPackfileObjectUpdateTracker_replaceObject

struct hkClass {
    int getName() const;
};

struct Entry {
    void** ptr;
    int next;
};

struct ObjList {
    char pad[0x30];
    void** m_data;
    int m_size;
};

struct hkMap {
    int getWithDefault(void* key, int def);
    void insert(void* key, int val);
};

struct hkPackfileObjectUpdateTracker {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void* obj, int name);
    virtual void vf1c(void* obj);
    virtual void vf05(void* oldObj, void* newObj, const hkClass* klass);

    char pad04[4];
    ObjList* m_list;      // 0x08
    Entry* m_entries;     // 0x0c
    char pad10[8];
    hkMap m_map;          // 0x18
    char pad1c[0x18];
    void* m_topObj;       // 0x34
    int m_topName;        // 0x38
};

void hkPackfileObjectUpdateTracker::vf05(void* oldObj, void* newObj, const hkClass* klass) {
    if (oldObj == m_topObj) {
        m_topObj = newObj;
        m_topName = klass->getName();
    }
    int idx = m_map.getWithDefault(oldObj, -1);
    if (newObj) {
        m_map.insert(newObj, idx);
    }
    if (idx != -1) {
        do {
            *m_entries[idx].ptr = newObj;
            idx = m_entries[idx].next;
        } while (idx != -1);
    }
    for (int i = 0; i < m_list->m_size; ++i) {
        void** slot = &m_list->m_data[i * 2 + 1];
        if (*slot == oldObj) {
            *slot = newObj;
        }
    }
    vf1c(oldObj);
    if (klass) {
        vf18(newObj, klass->getName());
    }
}
