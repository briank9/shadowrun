// STATUS: MATCH
// FUNCTION: 0x009be490
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets a mark (bit 1) of a playing instance, under its lock.
// NAME: Wwise::ContinuousPBI_SetFlag1

struct Obj {
    char pad[0x19c];
    unsigned char bit0 : 1;
    unsigned char bit1 : 1;
    void Lock();
    void Unlock();
    void SetBit1(bool b);
};
void Obj::SetBit1(bool b) {
    Lock();
    bit1 = b;
    Unlock();
}
