// STATUS: MATCH
// Thiscall: this->dst (+0x2c) = this->scale (+0x3c) * arg (float, through double math).
struct ScaleRec {
    char pad_0[0x2c];
    float dst;
    char pad_30[0xc];
    float scale;
    void Mul(float k);
};

// FUNCTION: 004b2740
void ScaleRec::Mul(float k) {
    dst = scale * k;
}
