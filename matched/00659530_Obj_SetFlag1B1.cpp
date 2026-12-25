// STATUS: MATCH
// DOES: [Network] Writes the given value to the byte at offset 0x1b1 of the object; used by Netlib::DyconetConnection::HandleChangeAuthority and Netlib::DyconetConnection::OnBecomeAuthority.
struct Obj_SetFlag1B1_Obj {
    char pad_0[0x1b1];
    unsigned char flag1b1;
    void SetFlag1B1(unsigned char v);
};

// FUNCTION: 00659530
void Obj_SetFlag1B1_Obj::SetFlag1B1(unsigned char v) {
    flag1b1 = v;
}
