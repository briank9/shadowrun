// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00865a10(int*, const int&); };

// FUNCTION: 00865a10
void S::FUN_00865a10(int* p, const int& v)
{
    if (p) *p = v;
}
