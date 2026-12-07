// STATUS: MATCH
struct Obj4 { char pad_0[4]; unsigned int field_4; Obj4* SetFieldOff4(unsigned int v); };
// FUNCTION: 006abb60
Obj4* Obj4::SetFieldOff4(unsigned int v) {
    field_4 = v;
    return this;
}
