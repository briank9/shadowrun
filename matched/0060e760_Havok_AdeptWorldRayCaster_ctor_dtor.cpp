// STATUS: 5.2% (/O2 /Gy /EHsc /GS /arch:SSE2, aligned A60E_Vec4, virtual A60E_Scope dtor)
// FUNCTION: 0060e760
// FLAGS: /O2 /Gy /EHsc /GS /arch:SSE2
struct __declspec(align(16)) A60E_Vec4 {
    float x, y, z, w;
};
struct A60E_Box {
    char pad00[0x70];
    A60E_Vec4 min;
    A60E_Vec4 max;
    void __thiscall hk_00ac0bc0(void* p, void* q);
};
struct A60E_Obj {
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08();
    virtual void vf0C();
    virtual void* vf10();
    char pad04[0x0c];
    A60E_Vec4 v0;
    A60E_Vec4 v1;
};
struct A60E_Scope {
    char pad04[0x40];
    int a;
    int b;
    virtual void vf00() {}
    A60E_Scope() : a(0), b(0) {}
    virtual ~A60E_Scope() {}
};

bool __stdcall AdeptWorldRayCaster_check(A60E_Obj* obj, A60E_Box* box) {
    A60E_Scope sc;
    unsigned int c0 = (obj->v0.x >= box->min.x ? 8 : 0)
                    | (obj->v0.y >= box->min.y ? 4 : 0)
                    | (obj->v0.z >= box->min.z ? 2 : 0)
                    | (obj->v0.w >= box->min.w ? 1 : 0);
    unsigned int c1 = (box->max.x >= obj->v0.x ? 8 : 0)
                    | (box->max.y >= obj->v0.y ? 4 : 0)
                    | (box->max.z >= obj->v0.z ? 2 : 0)
                    | (box->max.w >= obj->v0.w ? 1 : 0);
    if (((c0 & c1) & 0x0e) == 0x0e) {
        unsigned int d0 = (obj->v1.x >= box->min.x ? 8 : 0)
                        | (obj->v1.y >= box->min.y ? 4 : 0)
                        | (obj->v1.z >= box->min.z ? 2 : 0)
                        | (obj->v1.w >= box->min.w ? 1 : 0);
        unsigned int d1 = (box->max.x >= obj->v1.x ? 8 : 0)
                        | (box->max.y >= obj->v1.y ? 4 : 0)
                        | (box->max.z >= obj->v1.z ? 2 : 0)
                        | (box->max.w >= obj->v1.w ? 1 : 0);
        if (((d0 & d1) & 0x0e) == 0x0e) {
            void* p = obj->vf10();
            box->hk_00ac0bc0(&obj->v0, p);
            return obj->vf08();
        }
    }
    return false;
}
