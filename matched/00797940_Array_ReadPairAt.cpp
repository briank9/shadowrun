// STATUS: MATCH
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
