// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004ead80(int*, const int&); };

// FUNCTION: 004ead80
void S::FUN_004ead80(int* p, const int& v)
{
    if (p) *p = v;
}
