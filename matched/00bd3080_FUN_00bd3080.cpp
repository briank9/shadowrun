// STATUS: 28%
// FUNCTION: 00bd3080
// FLAGS: /O2 /Gy /EHsc /MD

struct GuidBD3 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

struct DescBD3 {
    unsigned int pad[4];
    GuidBD3 guid;
};

struct ItemBD3 {
    virtual void vf00();
    virtual void vf04();
    virtual void release();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void getDesc(DescBD3* out);
};

struct ContainerBD3 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual int getCount();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void getItem(int idx, ItemBD3** out);
};

struct GlobalMgrBD3 {
    unsigned char pad[0xf0];
    void (__stdcall* releaseObj)(void* p);
};

extern GlobalMgrBD3* g_mgrBD3;

extern void* __cdecl LookupBD3(void* arg, GuidBD3* outGuid);
extern void __cdecl BindBD3(ContainerBD3* c, int idx, void* obj, int flag);

void FUN_00bd3080(ContainerBD3* c, void* arg)
{
    GuidBD3 targetGuid;
    void* obj = LookupBD3(arg, &targetGuid);
    int n = c->getCount();
    for (int i = 0; i < n; i++) {
        ItemBD3* item;
        c->getItem(i, &item);
        DescBD3 desc;
        item->getDesc(&desc);
        item->release();
        if (desc.guid.a == targetGuid.a &&
            desc.guid.b == targetGuid.b &&
            desc.guid.c == targetGuid.c) {
            BindBD3(c, i, obj, 0);
            break;
        }
    }
    struct MgrVtbl {
        void* pad[0x3c];
        void (__stdcall* free)(void* p);
    };
    struct Mgr { MgrVtbl* vtbl; };
    ((Mgr*)g_mgrBD3)->vtbl->free(obj);
}
