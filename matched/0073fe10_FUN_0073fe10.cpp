// STATUS: MATCH (unlisted_3799: this->f_0 = *p & 7; returns this)
struct S {
    int f_0;
    S* FUN_0073fe10(int* p);
};

// FUNCTION: 0073fe10
S* S::FUN_0073fe10(int* p)
{
    f_0 = *p & 7;
    return this;
}
