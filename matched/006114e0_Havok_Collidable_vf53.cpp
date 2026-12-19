// FUNCTION: 0x006114e0
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void vf26(int a, float b);
};
struct HandleSlot {
    Target* ptr;
    unsigned int gen;
};
extern HandleSlot g_HandleTable[];
struct Collidable {
    char pad[0xa0];
    unsigned int m_handle;
    void vf53(int a, float b);
};
void Collidable::vf53(int a, float b) {
    HandleSlot s = g_HandleTable[m_handle & 0xffff];
    if (s.gen == m_handle && s.ptr) {
        s.ptr->vf26(a, b);
    }
}
