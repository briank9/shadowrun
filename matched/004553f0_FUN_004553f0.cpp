// STATUS: MATCH
// DOES: [Menus] Finds a named object of a menu screen and sets the output to zero when it is not found; returns the result code.
// FLAGS: /O2 /Gy
int __stdcall G427b20(int a, int* out);
// FUNCTION: 004553f0
void __stdcall Wrap4553(int a, int* out) { int r = G427b20(a, out); if (r < 0) *out = 0; }
