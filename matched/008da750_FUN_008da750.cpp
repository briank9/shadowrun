// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008da750(int*, const int&); };

// FUNCTION: 008da750
void S::FUN_008da750(int* p, const int& v)
{
    if (p) *p = v;
}
