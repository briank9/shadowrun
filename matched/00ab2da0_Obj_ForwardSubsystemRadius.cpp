// STATUS: MATCH
// DOES: [Physics] Passes a value on to the motion of a body and works out the size of its shape anew.
// NAME: hkRigidBody_updateCachedShapeInfo_00ab2da0
typedef void (__thiscall *Slot10Fn)(void* self, int a);

// FUNCTION: 00ab2da0
struct Obj {
    char pad_0[0x10];
    int f10;
    char pad_14[0x8c];
    void Query(int v, int* out);
    void Forward(int a);
};

void Obj::Forward(int a) {
    void* sub = (char*)this + 0xa0;
    Slot10Fn fn = (Slot10Fn)((*(void***)sub)[10]);
    fn(sub, a);
    __declspec(align(16)) int tmp;
    Query(f10, &tmp);
}
