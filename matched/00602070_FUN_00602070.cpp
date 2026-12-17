// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00602070(int*, const int&); };

// FUNCTION: 00602070
void S::FUN_00602070(int* p, const int& v)
{
    if (p) *p = v;
}
