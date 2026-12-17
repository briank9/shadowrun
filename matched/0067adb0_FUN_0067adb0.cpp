// STATUS: MATCH (automatch: template construct)
struct S { void FUN_0067adb0(int*, const int&); };

// FUNCTION: 0067adb0
void S::FUN_0067adb0(int* p, const int& v)
{
    if (p) *p = v;
}
