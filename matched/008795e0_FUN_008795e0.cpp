// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008795e0(int*, const int&); };

// FUNCTION: 008795e0
void S::FUN_008795e0(int* p, const int& v)
{
    if (p) *p = v;
}
