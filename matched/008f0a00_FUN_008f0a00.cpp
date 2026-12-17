// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008f0a00(int*, const int&); };

// FUNCTION: 008f0a00
void S::FUN_008f0a00(int* p, const int& v)
{
    if (p) *p = v;
}
