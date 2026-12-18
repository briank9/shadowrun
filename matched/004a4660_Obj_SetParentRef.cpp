// FLAGS: /Od /Gy
struct ObjRef {
    char pad_0[0x28];
    int m28;
    char pad_2c[0x44 - 0x2c];
    ObjRef* m44;
    void Obj_SetParentRef(ObjRef* p);
};
// FUNCTION: 004a4660
void ObjRef::Obj_SetParentRef(ObjRef* p) {
    m44 = p;
    if (p != 0) {
        m28 = p->m28;
    }
}
