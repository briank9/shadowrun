// STATUS: MATCH
struct E8 { int a; int b; };
struct S {
    E8* data;
    int count;
    E8* FUN_00adc650();
};

// FUNCTION: 00adc650
E8* S::FUN_00adc650()
{
    return data + count;
}
