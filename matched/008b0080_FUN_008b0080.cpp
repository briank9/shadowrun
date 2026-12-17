// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008b0080(int*, const int&); };

// FUNCTION: 008b0080
void S::FUN_008b0080(int* p, const int& v)
{
    if (p) *p = v;
}
