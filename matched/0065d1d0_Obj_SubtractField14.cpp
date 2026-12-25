// STATUS: MATCH
// NAME: Netlib::Bitstream::MoveBack
// DOES: [Network] Moves back in a message by the given number of bits, unless there was an error.
struct Obj {
    char pad_0[0x14];
    int field14;
    char pad_18[0x31 - 0x18];
    char flag31;
    void SubtractField14(int param);
};
// FUNCTION: 0065d1d0
void Obj::SubtractField14(int param)
{
    if (flag31 == 0) {
        field14 = field14 - param;
    }
}
