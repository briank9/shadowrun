// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bcd7b0(int*, const int&); };

// FUNCTION: 00bcd7b0
void S::FUN_00bcd7b0(int* p, const int& v)
{
    if (p) *p = v;
}
