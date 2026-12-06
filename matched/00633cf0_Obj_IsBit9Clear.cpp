// STATUS: MATCH
struct Obj {
    char pad_0[0x464];
    unsigned int field_464;
    unsigned int Obj_IsBit9Clear();
};

// FUNCTION: 00633cf0
unsigned int Obj::Obj_IsBit9Clear() {
    return ~(field_464 >> 9) & 1;
}
