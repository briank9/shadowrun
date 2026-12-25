// STATUS: MATCH
// DOES: [Network] Writes a key part into a message: one bit for its flag, then 16 bytes.
struct BitWriter {
    void Append(int bit);
    void WriteByte(int v);
    void WriteFlagAndBytes16(int param);
};
// FUNCTION: 00639d20
void BitWriter::WriteFlagAndBytes16(int param) {
    Append(param + 1);
    int n = 16;
    int p = param + 2;
    do {
        --n;
        WriteByte(p);
        ++p;
    } while (n != 0);
}
