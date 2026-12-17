// STATUS: MATCH (from scratch: pair ctor-like setter, second int zeroed, returns this)
struct Q {
    int f_0;
    int f_4;
    Q& FUN_004387c0(int a);
};

// FUNCTION: 004387c0
Q& Q::FUN_004387c0(int a)
{
    f_0 = a;
    f_4 = 0;
    return *this;
}
