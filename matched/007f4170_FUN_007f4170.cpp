// STATUS: MATCH
// DOES: [Text] Returns the hash number of a text, of its first 512 characters at most.
int __cdecl FUN_004b5cf0(int v);

struct S {
    int f_0;
    int FUN_007f4170();
};

// FUNCTION: 007f4170
int S::FUN_007f4170()
{
    return FUN_004b5cf0(f_0);
}
