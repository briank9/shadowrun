// STATUS: MATCH
// DOES: [Network] Writes a network address into a message: 32 bits of the user number (offset 0x48) and 16 bits of the port (offset 0x44).
// thiscall forwarder: M1(a+0x48) then M2(a+0x44) on this
struct C {
    void M1(char* p);
    void M2(char* p);
    void F(char* a);
};
// FUNCTION: 00652b20
void C::F(char* a) {
    M1(a + 0x48);
    M2(a + 0x44);
}
