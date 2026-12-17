// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00490860(int*, const int&); };

// FUNCTION: 00490860
void S::FUN_00490860(int* p, const int& v)
{
    if (p) *p = v;
}
