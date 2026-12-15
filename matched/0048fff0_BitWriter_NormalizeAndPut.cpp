// STATUS: MATCH
unsigned Float_NormalizeToBits(float v, float lo, float hi, int bits);

struct BitWriter {
    void PutBits(const void* value, int size, int bits);
    BitWriter* NormalizeAndPut(const float& v, float lo, float hi, int bits);
};

// FUNCTION: 0048fff0
BitWriter* BitWriter::NormalizeAndPut(const float& v, float lo, float hi, int bits) {
    unsigned raw = Float_NormalizeToBits(v, lo, hi, bits);
    PutBits(&raw, sizeof(raw), bits);
    return this;
}
