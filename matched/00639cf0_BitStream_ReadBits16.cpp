// STATUS: MATCH
// DOES: [Network] Writes or reads 16 single bytes of a network message, one after another.
struct BitWriter {
    void WriteByte(int v);
    void WriteBytes16(int v);
};
// FUNCTION: 00639cf0
void BitWriter::WriteBytes16(int v) {
    int i = 16;
    do {
        i = i - 1;
        WriteByte(v);
        v = v + 1;
    } while (i != 0);
}
