// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00888400(int*, const int&); };

// FUNCTION: 00888400
void S::FUN_00888400(int* p, const int& v)
{
    if (p) *p = v;
}
