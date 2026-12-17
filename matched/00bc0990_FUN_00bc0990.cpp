// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bc0990(int*, const int&); };

// FUNCTION: 00bc0990
void S::FUN_00bc0990(int* p, const int& v)
{
    if (p) *p = v;
}
