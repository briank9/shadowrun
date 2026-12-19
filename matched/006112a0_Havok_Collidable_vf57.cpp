// STATUS: 12.7%
// FUNCTION: 006112a0

struct Obj {
    char pad[0x70];
    unsigned long long flags;
};

struct HandleEntry {
    Obj* obj;
    unsigned int handle;
};

extern HandleEntry g_HandleTable[]; // 0x11e8cf0
extern void* g_world; // 0x12790c4

struct Target {
    void* field_04;
    char pad8[0x16];
    unsigned char field_1e;
    unsigned char field_1f;

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(void* w, void* self);
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(void* self);
};

struct Collidable {
    char pad[0x1c];
    unsigned int m_handle;
    char pad20[8];
    unsigned char m_flags;
    char pad29[0x77];
    void* m_owner;

    void vf57(Target* t);
};

void Collidable::vf57(Target* t) {
    HandleEntry e = g_HandleTable[m_handle & 0xffff];
    Obj* obj = ((unsigned long long)e.handle == m_handle) ? e.obj : 0;
    if (obj->flags != 0) {
        t->field_1e = 1;
    }
    m_owner = t ? t->field_04 : 0;
    t->v32(this);
    if ((m_flags & 0x30) != 0 && t->field_1f == 0) {
        t->v19(g_world, this);
        t->field_1f = 1;
    }
}
