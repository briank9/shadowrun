// STATUS: MATCH (automatch: twin of 0067a340)
// DOES: [Network] Writes or reads three 32-bit values of a network message, one after another.
struct Obj {
    void BitWriter_Flush32(int a);
    void FUN_0067a0c0(int p);
};

// FUNCTION: 0067a0c0
void Obj::FUN_0067a0c0(int p) {
    BitWriter_Flush32(p);
    BitWriter_Flush32(p + 4);
    BitWriter_Flush32(p + 8);
}
