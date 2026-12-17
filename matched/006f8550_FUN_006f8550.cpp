// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006f8550(int*, const int&); };

// FUNCTION: 006f8550
void S::FUN_006f8550(int* p, const int& v)
{
    if (p) *p = v;
}
