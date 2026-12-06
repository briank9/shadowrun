// STATUS: MATCH
struct Obj8 { char pad_0[8]; unsigned int field_8; Obj8* SetField8(unsigned int v); };
// FUNCTION: 0046e410
Obj8* Obj8::SetField8(unsigned int v) {
    field_8 = v;
    return this;
}
