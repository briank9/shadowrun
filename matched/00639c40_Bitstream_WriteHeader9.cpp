// STATUS: MATCH
struct BitWriter {
    void Append(int bit);
    void WriteByte(int v);
    void WriteHeader9(int param);
};
// FUNCTION: 00639c40
void BitWriter::WriteHeader9(int param) {
    Append(param + 1);
    int n = 8;
    int p = param + 2;
    do {
        --n;
        WriteByte(p);
        ++p;
    } while (n != 0);
}
