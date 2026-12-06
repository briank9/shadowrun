// STATUS: MATCH
struct PoolCheck {
    bool Find(int h);
    void Release(int h);
};
struct Pool {
    char pad_0[0x1c];
    PoolCheck check;
    void ReleaseIfCheckTrue(int h);
};
// FUNCTION: 0051fe20
void Pool::ReleaseIfCheckTrue(int h)
{
    if (check.Find(h)) {
        check.Release(h);
    }
}
