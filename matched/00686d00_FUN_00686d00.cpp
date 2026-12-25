// STATUS: MATCH
// DOES: [Network] Checks whether the own copy of the LIVE session is ready, and updates the queue of players when the value at offset 0x9c is not zero or the state at offset 0xd4 is 1.
struct Sub_00686d00 {
    char pad_0[0x54];
    int st54;
    void Flush();
};
struct Outer_00686d00 {
    char pad_0[0x9c];
    int f9c;
    void Create(unsigned int a);
    Sub_00686d00* SubP() { return (Sub_00686d00*)((char*)this + 0x80); }
    void FUN_00686d00();
};
// FUNCTION: 00686d00
void Outer_00686d00::FUN_00686d00() {
    Create(0);
    Sub_00686d00* s = SubP();
    if (f9c != 0 || s->st54 == 1) s->Flush();
}
