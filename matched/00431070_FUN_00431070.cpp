// STATUS: MATCH (from scratch: stdcall, zeroes *p, forwards (v, p) to a stdcall helper, returns p)
// DOES: [Menus] Finds an object in a menu object by its name and returns its handle, or zero when there is none.
void __stdcall Callee_00427b20(int v, int* p);

// FUNCTION: 00431070
int* __stdcall F_00431070(int* p, int v) { *p = 0; Callee_00427b20(v, p); return p; }
