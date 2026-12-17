// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008c9d60(int*, const int&); };

// FUNCTION: 008c9d60
void S::FUN_008c9d60(int* p, const int& v)
{
    if (p) *p = v;
}
