// STATUS: MATCH
struct Shift4 {
    char pad_0[4];
    int n4;
    int FUN_00438500(void);
};

// FUNCTION: 00438500
int Shift4::FUN_00438500(void)
{
    return 1 << n4;
}
