// STATUS: MATCH
// FUNCTION: 006f4df0
struct S {
    int f_0;
    char* FUN_006f4df0(bool b);
};
char* S::FUN_006f4df0(bool b)
{
    return b ? (char*)this + 4 : (char*)this + 0x14;
}
