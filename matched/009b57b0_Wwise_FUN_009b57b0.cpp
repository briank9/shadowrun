// STATUS: MATCH
struct Sub {
    void Call();
};

struct S {
    int Wwise_FUN_009b57b0();
};

// FUNCTION: 009b57b0
int S::Wwise_FUN_009b57b0()
{
    reinterpret_cast<Sub*>(reinterpret_cast<char*>(this) + 0x78)->Call();
    return 1;
}
