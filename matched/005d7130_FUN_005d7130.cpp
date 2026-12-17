// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005d7130(int*, const int&); };

// FUNCTION: 005d7130
void S::FUN_005d7130(int* p, const int& v)
{
    if (p) *p = v;
}
