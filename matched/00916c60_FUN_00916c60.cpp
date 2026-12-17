// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00916c60(int*, const int&); };

// FUNCTION: 00916c60
void S::FUN_00916c60(int* p, const int& v)
{
    if (p) *p = v;
}
