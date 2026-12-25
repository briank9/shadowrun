// STATUS: MATCH
// DOES: [Files] Writes a list of pairs of values (8 bytes) to a stream: first the count, then every value.
struct Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Reserve(int);
    virtual void vf5();
    virtual void vf6();
    virtual void Write(const void*, int);
};
struct Pair { int a, b; };
struct Pairs { Pair* data; int count; };

// FUNCTION: 004e7530
Stream& Stream_WritePairArray(Stream& s, const Pairs& pairs)
{
    int n = pairs.count;
    s.Write(&n, sizeof(n));
    s.Reserve(pairs.count * sizeof(Pair));
    for (int i = 0; i < n; ++i)
        s.Write(&pairs.data[i], sizeof(Pair));
    return s;
}
