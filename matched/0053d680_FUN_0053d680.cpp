// STATUS: MATCH
// DOES: [Math] Builds a perspective matrix from the given field of view and size with the two standard distances of the global drawing settings.
// FUNCTION: 0053d680
struct Ob { char pad_0[0xc]; float f0c; float f10; };
Ob* __cdecl Ob_Get();
void __cdecl Callee53d610(int p1, float x, float y, int p2, float p3);
void __cdecl Fn53d680(int p1, int p2, float p3) {
    Ob* o = Ob_Get();
    Callee53d610(p1, o->f0c, o->f10, p2, p3);
}
