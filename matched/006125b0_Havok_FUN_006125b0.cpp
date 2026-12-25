// STATUS: MATCH (from scratch: thiscall sign-extended int64 store)
// DOES: [Core] Stores a 32-bit number as a 64-bit one and keeps its sign.
struct Q {
    __int64 v;
    void FUN_006125b0(int x);
};

// FUNCTION: 006125b0
void Q::FUN_006125b0(int x)
{
    v = x;
}
