// STATUS: MATCH
// FUNCTION: 004a4660
// FLAGS: /Od /Gy /EHsc
// DOES: [Animation] Stores the animation to which a change leads and takes over its value at offset 0x28.
// NAME: AnimTransition_SetTarget_004a4660
struct Obj {
    unsigned char pad0[0x28];
    int f28;
    unsigned char pad1[0x18];
    Obj* parent;
    void SetParent(Obj* p);
};
void Obj::SetParent(Obj* p) {
    parent = p;
    if (p) {
        f28 = p->f28;
    }
}
