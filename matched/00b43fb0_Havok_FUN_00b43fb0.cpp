// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Reads the pose of one bone of a ragdoll from its body.
// NAME: hkaRagdollInstance_getBoneWorldSpace_00b43fb0
struct Entry4 { char pad[0xb0]; char sub; };
struct Obj4 {
    char pad[0x20];
    int sub20;
    void call_b3e3d0(void* p);
};
struct Cx4 {
    char pad[0x14];
    int f14;
};
void __cdecl Ext_a47fd0(Cx4* c, int f14, int idx, void* p);
struct Ob4 {
    char pad[0x8];
    Entry4** tbl;
    char padC[0x14];
    Cx4* ctx;
    void Run(int idx, Obj4* obj);
};

// FUNCTION: 00b43fb0
void Ob4::Run(int idx, Obj4* obj)
{
    obj->call_b3e3d0(&tbl[idx]->sub);
    Cx4* c = ctx;
    Ext_a47fd0(c, c->f14, idx, &obj->sub20);
}
