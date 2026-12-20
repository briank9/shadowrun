// STATUS: 16.2%
// FLAGS: /O1 /Gy
struct World { char pad[0x20]; unsigned short flag; };
struct Body {
    char pad0[8];
    int mgr;
    char padC[0x4c];
    char type58;
    char pad59[0x37];
    World* world90;
    char pad94[0x14];
    char typeA8;
};
struct ColObj { char pad[0x10]; char offset; };
struct Agent { virtual int vf00(); virtual int vf04(); virtual int vf08(ColObj* a, ColObj* b, void* env); };
struct Env {
    struct Vtbl { int a, b, c; Agent* table[64]; }* vtbl;
};
extern "C" void __cdecl Phys_MergeNodesOrQueue(int mgr, Body* a, Body* b);
extern "C" void __cdecl hk_00b17940(ColObj* a, ColObj* b, Env* env, int* out1, int* swap);
extern "C" void __cdecl hk_00b17a00(char* w, ColObj* a, ColObj* b, int x, Env* env, int res);
// FUNCTION: 00ad1d20
void hk_00ad1d20(ColObj* a, ColObj* b, Env* env) {
    Body* ba = (Body*)((char*)a + a->offset);
    Body* bb = (Body*)((char*)b + b->offset);
    if (ba->typeA8 != 7 && bb->typeA8 != 7 && ba->world90 != bb->world90) {
        Phys_MergeNodesOrQueue(ba->mgr, ba, bb);
    }
    World* w = (ba->world90->flag == 0xffff && bb->world90->flag != 0xffff) ? bb->world90 : ba->world90;
    int local, swap;
    hk_00b17940(a, b, env, &local, &swap);
    if (swap) { ColObj* t = a; a = b; b = t; }
    Agent* ag = env->vtbl->table[bb->type58 + ba->type58 * 8];
    int r = ag->vf08(a, b, env);
    hk_00b17a00((char*)w + 0x5c, a, b, local, env, r);
}
