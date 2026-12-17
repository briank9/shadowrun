// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct W {
    char pad[12];
    int f;
    bool Wwise_FUN_0099ae20() const;
};

// FUNCTION: 0099ae20
bool W::Wwise_FUN_0099ae20() const
{
    return f == 0;
}
