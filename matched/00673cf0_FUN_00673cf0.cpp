// STATUS: MATCH
struct PtrHolder {
    int* p;
    int FUN_00673cf0() const;
};

// FUNCTION: 00673cf0
int PtrHolder::FUN_00673cf0() const
{
    int* q = p;
    if (q != 0) return *q;
    return 0;
}
