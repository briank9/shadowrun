// STATUS: MATCH
struct IntPair {
    int a;   // +0
    int b;   // +4
    int Span() const;
};

// FUNCTION: 00a58e50
int IntPair::Span() const
{
    return a + b - 1;
}
