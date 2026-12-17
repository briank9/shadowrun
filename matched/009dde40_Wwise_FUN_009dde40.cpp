// STATUS: MATCH
// FLAGS: /O1 /Gy
struct S {
    int f_0;
    int f_4;
    int f_8;
    bool Wwise_FUN_009dde40() const;
};

// FUNCTION: 009dde40
bool S::Wwise_FUN_009dde40() const
{
    return (f_8 - f_4) == 0;
}
