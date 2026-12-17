// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct Obj90e {
    int __thiscall F90e210(int a, int b, int c, int d, int e, float f);
    int __thiscall FUN_0090e210(int a, int b, int c, float d);
};

// FUNCTION: 0090e210
int Obj90e::FUN_0090e210(int a, int b, int c, float d)
{
    return F90e210(a, b, c, 1, 1, d);
}
