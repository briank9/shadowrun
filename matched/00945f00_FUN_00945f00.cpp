// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00945f00(int*, const int&); };

// FUNCTION: 00945f00
void S::FUN_00945f00(int* p, const int& v)
{
    if (p) *p = v;
}
