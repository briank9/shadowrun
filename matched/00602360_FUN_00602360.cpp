// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00602360(int*, const int&); };

// FUNCTION: 00602360
void S::FUN_00602360(int* p, const int& v)
{
    if (p) *p = v;
}
