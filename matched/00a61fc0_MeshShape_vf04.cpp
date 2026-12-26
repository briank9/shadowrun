// STATUS: MATCH
// DOES: [Physics] Returns the collision filter value of the material of a triangle, or 0 if it has none.
// NAME: hkMeshShape_getCollisionFilterInfo
struct Core {
    char pad_0[0x30];
    int shift;
    char* tbl;
    int Lookup(unsigned v);
};
struct Ent {
    char pad_0[0x24];
    int f24;
    int f28;
};
struct MeshShape {
    unsigned vf04(unsigned v);
};
// FUNCTION: 00a61fc0
unsigned MeshShape::vf04(unsigned v) {
    Core* c = (Core*)((char*)this - 0x10);
    int iVar1 = c->Lookup(v);
    Ent* e;
    unsigned* p;
    if (iVar1 == -1 || (e = (Ent*)(c->tbl + (v >> (0x20 - c->shift)) * 0x34), p = (unsigned*)(e->f28 * iVar1 + e->f24)) == 0)
        return 0;
    return *p;
}
