// STATUS: MATCH
// DOES: [Network] Writes or reads 8 single bytes of a network message, one after another.
struct BitWriter {
    void WriteByte(int v);
    void Init8Entries(int v);
};
// FUNCTION: 00639c10
void BitWriter::Init8Entries(int v) {
    int i = 8;
    do {
        i = i - 1;
        WriteByte(v);
        v = v + 1;
    } while (i != 0);
}
