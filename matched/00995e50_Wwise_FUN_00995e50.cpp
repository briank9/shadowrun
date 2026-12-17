// STATUS: MATCH
struct Tn {
    void Fn(int n, char* base, unsigned char v);
};

// FUNCTION: 00995e50
void Tn::Fn(int n, char* base, unsigned char v) {
    char* p = base + 2 * n;
    p[(int)this + 0x31] = v;
}
