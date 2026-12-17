// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct W {
    char pad[12];
    int f;
    bool Wwise_FUN_0099c5d0() const;
};

// FUNCTION: 0099c5d0
bool W::Wwise_FUN_0099c5d0() const
{
    return f == 0;
}
