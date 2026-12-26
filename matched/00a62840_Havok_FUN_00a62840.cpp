// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Returns the filter value of a triangle from the material table of its part of the mesh, or 0 without a material.
// NAME: hkMeshShape_getCollisionFilterInfo_00a62840
// Core::Get: look up the index of v, return 0 when absent, else the slot's linear value f28*index + f24.
struct Ent {
    char pad_0[0x24];
    int f24;
    int f28;
};
struct Core {
    char pad_0[0x30];
    int shift;
    char* tbl;
    int Lookup(unsigned v);
    unsigned Get(unsigned v);
};
// FUNCTION: 00a62840
unsigned Core::Get(unsigned v) {
    int iVar1 = Lookup(v);
    if (iVar1 != -1) {
        Ent* e = (Ent*)(tbl + (v >> (0x20 - shift)) * 0x34);
        return (unsigned)(e->f28 * iVar1 + e->f24);
    }
    return 0;
}
