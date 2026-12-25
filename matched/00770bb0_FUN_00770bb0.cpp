// STATUS: MATCH
// DOES: [AI] Returns whether the 16-bit value at offset 0x44c of the object is not zero.
struct S {
    char pad_0[0x44c];
    unsigned short f_44c;
    int FUN_00770bb0();
};
// FUNCTION: 00770bb0
int S::FUN_00770bb0()
{
    return this->f_44c != 0;
}
