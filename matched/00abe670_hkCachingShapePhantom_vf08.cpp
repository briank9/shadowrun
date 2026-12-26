// STATUS: MATCH
// FUNCTION: 0x00abe670
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Takes a body off the list of those near the phantom, ends its stored agent and tells the listeners.
// NAME: hkCachingShapePhantom_removeOverlappingCollidable

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    hkBool(const hkBool& o) : m_bool(o.m_bool) {}
};

struct hkConstraintOwnerBase {
    unsigned short pad_4;
    unsigned short m_flags; // +0x06
    hkConstraintOwnerBase() : m_flags(1) {}
};

struct hkConstraintOwner : hkConstraintOwnerBase {
    char pad_8[0x10];       // total 0x18 bytes including vptr
    virtual ~hkConstraintOwner() {}
};

struct Agent {
    virtual ~Agent() {}
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06(hkConstraintOwner* owner) = 0; // +0x18
};

struct Entry {
    Agent* agent;
    int* body;
};

struct hkCachingShapePhantom {
    char pad[0x130];
    Entry* m_data; // +0x130
    int m_size;    // +0x134

    void helper(int* body, hkBool found);
    void removeOverlappingCollidable(int* body);
};

// FUNCTION: 0x00abe670
void hkCachingShapePhantom::removeOverlappingCollidable(int* body) {
    hkConstraintOwner owner;
    if (*body != 0) {
        for (int i = m_size - 1; i >= 0; --i) {
            if (m_data[i].body == body) {
                helper(body, hkBool(true));
                Agent* a = m_data[i].agent;
                if (a != 0) {
                    a->vf06(&owner);
                }
                --m_size;
                m_data[i] = m_data[m_size];
                return;
            }
        }
        helper(body, hkBool(false));
    }
}
