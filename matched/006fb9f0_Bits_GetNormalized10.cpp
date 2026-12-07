// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Bits {
    unsigned int word;
    float GetNormalized10();
};

// FUNCTION: 006fb9f0
float Bits::GetNormalized10() {
    unsigned int v = (word >> 20) & 0x3ff;
    return (float)v / 1023.0;
}
