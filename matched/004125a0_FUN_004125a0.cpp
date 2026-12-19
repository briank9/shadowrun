// STATUS: PARTIAL
int __cdecl helper_ba5c6c(int a, int b, int c);
void __cdecl helper_ba5e27();
struct Obj_4125a0 {
    int helper_408fc0(int c);
    int fn(int a, int b, int c);
};

// FUNCTION: 004125a0
int Obj_4125a0::fn(int a, int b, int c)
{
    int r = helper_ba5c6c(a, b, c);
    if (r < 0)
        return r;
    int r2 = helper_408fc0(c);
    if (r2 < 0)
        helper_ba5e27();
    return r2;
}
