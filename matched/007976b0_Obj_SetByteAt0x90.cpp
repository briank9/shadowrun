// STATUS: MATCH
struct Obj_SetByteAt0x90_Obj {
    char pad_0[0x90];
    unsigned char field_0x90;
    void SetByte90(unsigned char v);
};

// FUNCTION: 007976b0
void Obj_SetByteAt0x90_Obj::SetByte90(unsigned char v) {
    field_0x90 = v;
}
