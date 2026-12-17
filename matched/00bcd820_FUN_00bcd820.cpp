// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bcd820(int*, const int&); };

// FUNCTION: 00bcd820
void S::FUN_00bcd820(int* p, const int& v)
{
    if (p) *p = v;
}
