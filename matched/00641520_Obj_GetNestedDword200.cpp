// STATUS: MATCH
struct NestedB { char pad_0[0xc8]; int field_c8; };
struct NestedA { char pad_0[0x8]; NestedB* b; };
struct Obj {
    char pad_0[0xe28];
    NestedA* a;
    int Obj_GetNestedDword200();
};
// FUNCTION: 00641520
int Obj::Obj_GetNestedDword200()
{
    return a->b->field_c8;
}
