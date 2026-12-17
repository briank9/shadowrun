// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00602410(int*, const int&); };

// FUNCTION: 00602410
void S::FUN_00602410(int* p, const int& v)
{
    if (p) *p = v;
}
