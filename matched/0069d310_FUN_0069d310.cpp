// STATUS: MATCH (unlisted_3780: stores arg and *arg, returns this)
struct S {
    int f_0;
    int f_4;
    S* FUN_0069d310(int* p);
};

// FUNCTION: 0069d310
S* S::FUN_0069d310(int* p)
{
    f_0 = (int)p;
    f_4 = *p;
    return this;
}
