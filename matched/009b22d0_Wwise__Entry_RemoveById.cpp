// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009b22d0 ?RemoveById@Entry@@QAEJJ@Z
struct Obj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(int flag);
};

struct Pair {
    long key;
    Obj* val;
};

struct Map {
    void* vtbl;
    Pair* m_begin;
    Pair* m_end;
    void Unset(long key);
    Obj** Exists(long key) {
        for (Pair* it = m_begin; it != m_end; ++it) {
            if (it->key == key) return &it->val;
        }
        return 0;
    }
};

struct Entry {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    unsigned char pad04[0xa0 - 0x04];
    Map m_map;
    long RemoveById(long id);
};

long Entry::RemoveById(long id) {
    Obj** p = m_map.Exists(id);
    if (p) {
        (*p)->vf28(0);
        m_map.Unset(id);
        vf08();
    }
    return 1;
}
