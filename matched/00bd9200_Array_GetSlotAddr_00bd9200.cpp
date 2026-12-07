// STATUS: MATCH
struct Array8 {
    long long* base;
    long long* ElementAddr8(int i);
};

// FUNCTION: 00bd9200
long long* Array8::ElementAddr8(int i)
{
    return base + i;
}
