// STATUS: MATCH (automatch: twin of 0067a1a0)
// DOES: [Network] Writes or reads four 32-bit values of a network message, one after another.
struct FlushHost {
    void BitWriter_Flush32(int);
    void FUN_0067a120(int p);
};

// FUNCTION: 0067a120
void FlushHost::FUN_0067a120(int p)
{
    BitWriter_Flush32(p);
    BitWriter_Flush32(p + 4);
    BitWriter_Flush32(p + 8);
    BitWriter_Flush32(p + 0xc);
}
