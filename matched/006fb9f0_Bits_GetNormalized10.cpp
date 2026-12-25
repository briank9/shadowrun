// STATUS: MATCH
// DOES: [Lights] Returns the number in the bits 20 to 29 of the first value as a float from 0 to 1.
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
