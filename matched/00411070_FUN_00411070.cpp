// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00411070(int*, const int&); };

// FUNCTION: 00411070
void S::FUN_00411070(int* p, const int& v)
{
    if (p) *p = v;
}
