// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004f4500(int*, const int&); };

// FUNCTION: 004f4500
void S::FUN_004f4500(int* p, const int& v)
{
    if (p) *p = v;
}
