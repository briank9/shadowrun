// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008881c0(int*, const int&); };

// FUNCTION: 008881c0
void S::FUN_008881c0(int* p, const int& v)
{
    if (p) *p = v;
}
