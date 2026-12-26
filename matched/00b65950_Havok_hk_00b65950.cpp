// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Lets the present state of a character work out the new speed from the input.
// NAME: hkCharacterContext_update
struct Vec4 {
    float x, y, z, w;
};
struct Input {
    char pad[0x80];
    Vec4 v;
};
struct Handler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* self, Input* in, Vec4* out);
};
struct Manager {
    Handler* get(int idx);
};
struct Obj {
    char pad[8];
    Manager* m_mgr;
    int m_idx;
    void run(Input* in, Vec4* out);
};

// FUNCTION: 00b65950
void Obj::run(Input* in, Vec4* out) {
    out->x = in->v.x;
    out->y = in->v.y;
    out->z = in->v.z;
    out->w = in->v.w;
    m_mgr->get(m_idx)->vf5(this, in, out);
}
