// STATUS: MATCH
struct SemInner
{
    void Release(int n);
};

struct SemOuter
{
    char pad_0[0x80];
    SemInner inner;
    void ReleaseCount(int* counter);
};

// FUNCTION: 00bd9a20
void SemOuter::ReleaseCount(int* counter)
{
    int n = counter[1];
    counter[1] = 0;
    while (n > 0)
    {
        inner.Release(1);
        n = n - 1;
    }
}
