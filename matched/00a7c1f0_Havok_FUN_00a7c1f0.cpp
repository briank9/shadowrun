// STATUS: MATCH
struct HvIndexed {
    char* FUN_00a7c1f0(int i) const;
};

// FUNCTION: 00a7c1f0
char* HvIndexed::FUN_00a7c1f0(int i) const
{
    return (char*)this + (i << 4);
}
