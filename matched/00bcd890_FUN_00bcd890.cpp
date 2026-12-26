// STATUS: MATCH (automatch: template construct)
// DOES: [Core] If the first argument is not zero, writes the value behind the second argument to the place given by the first argument.
struct S { void FUN_00bcd890(int*, const int&); };

// FUNCTION: 00bcd890
void S::FUN_00bcd890(int* p, const int& v)
{
    if (p) *p = v;
}
