// STATUS: MATCH
// DOES: [Core] Creates a record with the start values 0, 9999, 0 and -1.
struct S89f350 {
    float f_0;
    int f_4;
    int f_8;
    int f_c;
    S89f350& FUN_0089f350();
};
// FUNCTION: 0089f350
S89f350& S89f350::FUN_0089f350()
{
    f_0 = 0.0f;
    f_4 = 9999;
    f_8 = 0;
    f_c = -1;
    return *this;
}
