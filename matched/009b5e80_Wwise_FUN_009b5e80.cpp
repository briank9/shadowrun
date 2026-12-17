// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    void* f_0;
    bool Wwise_FUN_009b5e80() const;
};

// FUNCTION: 009b5e80
bool S::Wwise_FUN_009b5e80() const
{
    return f_0 == 0;
}
