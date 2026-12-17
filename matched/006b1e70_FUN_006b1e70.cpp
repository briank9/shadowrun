// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006b1e70(int*, const int&); };

// FUNCTION: 006b1e70
void S::FUN_006b1e70(int* p, const int& v)
{
    if (p) *p = v;
}
