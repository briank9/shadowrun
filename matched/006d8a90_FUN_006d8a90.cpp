// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006d8a90(int*, const int&); };

// FUNCTION: 006d8a90
void S::FUN_006d8a90(int* p, const int& v)
{
    if (p) *p = v;
}
