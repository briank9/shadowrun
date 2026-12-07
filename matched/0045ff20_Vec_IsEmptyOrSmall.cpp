// STATUS: 16.2% empty branch and the non-empty branch both end in sete; ours uses sbb/neg for the shifted compare
// FLAGS: /O2 /Gy
struct IntVec {
    char pad_0[4];
    int begin;
    int end;
    bool IsEmptyOrSmall();
};

// FUNCTION: 0045ff20
bool IntVec::IsEmptyOrSmall()
{
    if (begin == 0) {
        return true;
    }
    int n = end - begin;
    return (n >> 2) == 0;
}
