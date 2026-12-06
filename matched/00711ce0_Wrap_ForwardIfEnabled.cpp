// STATUS: 38.1% Global compare is emitted as cmp [mem],0 (original loads ecx first, then test ecx); tried int/void*/volatile/unsigned/!g/local copy, none fixed it
void __stdcall Callee_7362c0(int a);
extern int g_194352c;
// FUNCTION: 00711ce0
void Wrap_ForwardIfEnabled(int a)
{
    int v = g_194352c;
    if (v != 0) Callee_7362c0(a);
}
