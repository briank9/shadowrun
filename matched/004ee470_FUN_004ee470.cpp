// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004ee470(int*, const int&); };

// FUNCTION: 004ee470
void S::FUN_004ee470(int* p, const int& v)
{
    if (p) *p = v;
}
