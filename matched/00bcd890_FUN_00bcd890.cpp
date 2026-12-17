// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bcd890(int*, const int&); };

// FUNCTION: 00bcd890
void S::FUN_00bcd890(int* p, const int& v)
{
    if (p) *p = v;
}
