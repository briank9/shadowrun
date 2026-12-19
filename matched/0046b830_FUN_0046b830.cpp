// STATUS: MATCH (volatile unsigned __int64 lo:32 bitfield)
struct S {
    volatile unsigned __int64 lo : 32;
    volatile unsigned __int64 hi : 32;
    void Set(int x);
};
// FUNCTION: 0046b830
void S::Set(int x) {
    lo = x;
}
