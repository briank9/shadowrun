// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006d8a40(int*, const int&); };

// FUNCTION: 006d8a40
void S::FUN_006d8a40(int* p, const int& v)
{
    if (p) *p = v;
}
