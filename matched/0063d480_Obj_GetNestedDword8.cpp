// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 8 of the object behind the pointer at offset 0xe28.
struct Obj_NestedHolder {
    char pad_0[0xe28];
    char *field_E28;
    int Obj_GetNestedDword8();
};

// FUNCTION: 0063d480
int Obj_NestedHolder::Obj_GetNestedDword8() {
    return *(int *)(field_E28 + 8);
}
