// STATUS: MATCH
struct Counter16 {
    int v;
    Counter16* SubScaled(int n);
};

// FUNCTION: 0074c390
Counter16* Counter16::SubScaled(int n)
{
    v -= n * 16;
    return this;
}
