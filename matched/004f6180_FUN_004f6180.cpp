// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004f6180(int*, const int&); };

// FUNCTION: 004f6180
void S::FUN_004f6180(int* p, const int& v)
{
    if (p) *p = v;
}
