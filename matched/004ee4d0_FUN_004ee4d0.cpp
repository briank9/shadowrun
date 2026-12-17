// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004ee4d0(int*, const int&); };

// FUNCTION: 004ee4d0
void S::FUN_004ee4d0(int* p, const int& v)
{
    if (p) *p = v;
}
