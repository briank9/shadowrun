// STATUS: MATCH (automatch: twin of 00bd91f0)
struct Array8 {
    long long* base;
    long long* ElementAddr8(int i);
};

// FUNCTION: 007a98c0
long long* Array8::ElementAddr8(int i)
{
    return base + i;
}
