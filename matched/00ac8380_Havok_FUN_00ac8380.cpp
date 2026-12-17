// STATUS: MATCH
struct E8 { int a; int b; };
struct S {
    E8* data;
    int count;
    E8* FUN_00ac8380();
};

// FUNCTION: 00ac8380
E8* S::FUN_00ac8380()
{
    return data + count;
}
