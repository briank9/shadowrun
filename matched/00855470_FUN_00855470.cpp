// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00855470(int*, const int&); };

// FUNCTION: 00855470
void S::FUN_00855470(int* p, const int& v)
{
    if (p) *p = v;
}
