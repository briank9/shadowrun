// STATUS: 23.1% register order of the xor/shift chain not found
struct Wwise9d37 {
    int f0;
    unsigned f4;
    void Merge(unsigned v);
};

// FUNCTION: 009d37f0
void Wwise9d37::Merge(unsigned v) {
    unsigned d = this->f4;
    unsigned t = (v << 19) ^ d;
    d ^= (t & 0x180000);
    this->f4 = d;
}
