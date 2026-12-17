// STATUS: MATCH (unlisted_2883: float read from 8-byte element array)
struct Float_Elem_Obj {
    struct Elem { int key; float f; };
    float Havok_FUN_00b35220(int i);
};
// FUNCTION: 00b35220
float Float_Elem_Obj::Havok_FUN_00b35220(int i) {
    return ((Elem*)this)[i].f;
}
