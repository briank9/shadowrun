// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 0xc8 of the object behind the pointer at offset 8 of the object behind the pointer at offset 0xe28.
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
