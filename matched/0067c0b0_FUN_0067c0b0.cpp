// STATUS: MATCH
// DOES: [Network] Sets the value at offset 0x130 to zero and applies the bandwidth settings; does nothing when the flag at offset 0x13c is set or the value is zero already.
// FUNCTION: 0067c0b0
struct Obj {
    char pad_0[0x130];
    int state;
    char pad_134[8];
    unsigned char flag;
    void Flush();
    void Stop();
};
void Obj::Stop()
{
    if (flag == 0 && state != 0) {
        state = 0;
        Flush();
    }
}
