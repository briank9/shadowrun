// STATUS: MATCH
// DOES: [Core] Returns one of two parts of the object: the one at offset 4 when the argument is true, else the one at offset 0x14.
// FUNCTION: 006f4df0
struct S {
    int f_0;
    char* FUN_006f4df0(bool b);
};
char* S::FUN_006f4df0(bool b)
{
    return b ? (char*)this + 4 : (char*)this + 0x14;
}
