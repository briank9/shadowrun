// STATUS: MATCH
// DOES: [Network] Writes a network address into a message: 32 bits of the user number, 16 bits (offset 0x50) and the kind of port with 3 bits.
struct Obj {
    void Sub48(char* p);
    void Sub50(char* p);
    void Sub44(char* p);
    void ResetThree(char* p);
};

// FUNCTION: 00652b80
void Obj::ResetThree(char* p) {
    Sub48(p + 0x48);
    Sub50(p + 0x50);
    Sub44(p + 0x44);
}
