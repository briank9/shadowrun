// STATUS: MATCH - wrong parameter count (ret N of the original), 4 parameters, and the helper is __stdcall
// NAME: CXuiModule::InitShared
// DOES: [Menus] Sets up the menu library and the menu module; shuts the library down again when the second step fails.
int __stdcall helper_ba5c6c(int a, int b, int c);
void __cdecl helper_ba5e27();
struct Obj_4125a0 {
    int helper_408fc0(int c);
    int fn(int a, int b, int c, int d);
};

// FUNCTION: 004125a0
int Obj_4125a0::fn(int a, int b, int c, int d)
{
    int r = helper_ba5c6c(a, b, c);
    if (r < 0)
        return r;
    int r2 = helper_408fc0(d);
    if (r2 < 0)
        helper_ba5e27();
    return r2;
}
