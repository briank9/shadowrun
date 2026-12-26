// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// FUNCTION: 0x00a639e0
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkFastMeshShape, a mesh whose parts have fixed formats (type 0x12).
// NAME: hkFastMeshShape_ctor_00a639e0
struct Base1 {
    int pad[3];
    Base1(int a);
    virtual void v0();
};
struct __declspec(novtable) Base2 {
    virtual void w0();
};
struct Obj_a639e0 : public Base1, public Base2 {
    Obj_a639e0(int a);
    virtual void v0();
    virtual void w0();
};
Obj_a639e0::Obj_a639e0(int a) : Base1(a) {
    pad[2] = 0x12;
}
