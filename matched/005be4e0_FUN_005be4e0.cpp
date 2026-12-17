// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005be4e0(int*, const int&); };

// FUNCTION: 005be4e0
void S::FUN_005be4e0(int* p, const int& v)
{
    if (p) *p = v;
}
