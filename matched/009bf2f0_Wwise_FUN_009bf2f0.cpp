// STATUS: 83.3% original loads the field into edx (cmp edx,1); ours uses ecx. Tried x?x:x shifts, flags /O1 and /O2, pointer forms.
struct S {
    int f_0;
    int f_4;
    bool Wwise_FUN_009bf2f0() const;
};

// FUNCTION: 009bf2f0
bool S::Wwise_FUN_009bf2f0() const
{
    int v = f_4 ? f_4 : f_4;
    return v == 1;
}
