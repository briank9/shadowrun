// STATUS: MATCH (from scratch: thiscall sign-extended int64 store)
struct Q {
    __int64 v;
    void FUN_006125b0(int x);
};

// FUNCTION: 006125b0
void Q::FUN_006125b0(int x)
{
    v = x;
}
