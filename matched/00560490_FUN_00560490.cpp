// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00560490(int*, const int&); };

// FUNCTION: 00560490
void S::FUN_00560490(int* p, const int& v)
{
    if (p) *p = v;
}
