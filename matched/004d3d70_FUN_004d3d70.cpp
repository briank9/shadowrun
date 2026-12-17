// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004d3d70(int*, const int&); };

// FUNCTION: 004d3d70
void S::FUN_004d3d70(int* p, const int& v)
{
    if (p) *p = v;
}
