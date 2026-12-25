// FUNCTION: 0x005b8f90
// STATUS: MATCH (100.0%)
// DOES: [Text] Creates a record of a shared text as the key and a value of a number and a second shared text; counts one more user of each text.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct RefStr {
    char* m_ptr;
};
struct Arg2 {
    float f;
    char* m_ptr;
};
struct Pair {
    char* a;
    float f;
    char* b;
    Pair(const RefStr& s1, const Arg2& s2);
};
Pair::Pair(const RefStr& s1, const Arg2& s2) {
    a = s1.m_ptr;
    if (a) InterlockedIncrement((volatile long*)(a - 4));
    f = s2.f;
    b = s2.m_ptr;
    if (b) InterlockedIncrement((volatile long*)(b - 4));
}
