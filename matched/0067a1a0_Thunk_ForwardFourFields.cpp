// STATUS: MATCH
struct FlushHost {
    void BitWriter_Flush32(int);
    void Thunk_ForwardFourFields(int p);
};

// FUNCTION: 0067a1a0
void FlushHost::Thunk_ForwardFourFields(int p)
{
    BitWriter_Flush32(p);
    BitWriter_Flush32(p + 4);
    BitWriter_Flush32(p + 8);
    BitWriter_Flush32(p + 0xc);
}
