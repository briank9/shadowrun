// STATUS: 25.0% thiscall member call with a zeroed local out-param; original reserves two dword slots (push ecx x2), stores the pointer into the second, 28 bytes vs ours 27
struct Obj {
    void Callee(int a, unsigned* out);
    void FUN_009389e0(int a);
};

// FUNCTION: 009389e0
void Obj::FUN_009389e0(int a)
{
    unsigned t = 0;
    Callee(a, &t);
}
