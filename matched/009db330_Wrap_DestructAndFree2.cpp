// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_pool;
void AkFree(int pool, void* p);
struct Iface {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(int);
};
struct Obj {
    int pad[2];
    Iface iface;
    void Term();
};
struct Sub {
    void fn();
};
// FUNCTION: 009db330
void Sub::fn() {
    Obj* obj = (Obj*)((char*)this - 8);
    obj->Term();
    if (obj) obj->iface.v4(1);
    AkFree(g_pool, obj);
}
