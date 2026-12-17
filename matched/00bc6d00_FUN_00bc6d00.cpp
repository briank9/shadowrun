// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bc6d00(int*, const int&); };

// FUNCTION: 00bc6d00
void S::FUN_00bc6d00(int* p, const int& v)
{
    if (p) *p = v;
}
