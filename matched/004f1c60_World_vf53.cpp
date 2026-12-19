// STATUS: 23.7% ParamErrorBase stack object + ancestor dispatch; EH/alloca differ
// FUNCTION: 004f1c60
// FLAGS: /O2 /Gy /EHsc
struct ParamErrorBase {
    char buf[0x6608];
    ParamErrorBase();
    ~ParamErrorBase();
};

struct Type {
    bool isAncestorOf(void* cls);
};

struct Obj {
    char pad[0x8];
    Type* m_type;
};

struct Mgr {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(Obj* o, int flag);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20(Obj* o, int flag);
};

extern "C" void* g_cls1;
extern "C" void* g_cls2;
extern "C" void* g_cls3;
extern "C" Mgr* g_mgr;

struct World {
    virtual void vf52(Obj* o, void* p3);
    void vf53(Obj* o, void* p3);
};

void World::vf53(Obj* o, void* p3) {
    ParamErrorBase err;
    if (o->m_type->isAncestorOf(g_cls1)) {
        vf52(o, p3);
    } else if (o->m_type->isAncestorOf(g_cls2)) {
        g_mgr->vf20(o, 1);
    } else if (o->m_type->isAncestorOf(g_cls3)) {
        g_mgr->vf13(o, 1);
    }
}
