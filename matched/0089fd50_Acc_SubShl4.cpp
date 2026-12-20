// STATUS: MATCH twin of 0074c390
struct Counter16 {
    int v;
    Counter16* SubScaled(int n);
};

// FUNCTION: 0089fd50
Counter16* Counter16::SubScaled(int n)
{
    v -= n * 16;
    return this;
}
