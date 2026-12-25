// STATUS: MATCH
// DOES: [Core] Hands out the two floats of the chosen 8-byte entry of the array at offset 0xb0.
struct Pair {
    float a;
    float b;
};

struct PairArray {
    char pad_0[0xb0];
    Pair* data;   // +0xb0
    void ReadPairAt(int i, float* x, float* y);
};

// FUNCTION: 00797940
void PairArray::ReadPairAt(int i, float* x, float* y)
{
    *x = data[i].a;
    *y = data[i].b;
}
