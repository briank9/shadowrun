// STATUS: MATCH
// NAME: XuiScene_LoadVisuals
// DOES: [Menus] Builds the path of a menu file from its name and registers the entries of that file in the menu library.
// FUNCTION: 00414860
int __stdcall Callee2(int a, int b);
void Callee3(int* p);
struct O { int C1(int a, int b, int* c); int F(int a, int b); };
int O::F(int a, int b) { int hr = C1(a, b, &b); if (hr >= 0) { hr = Callee2(b, 0); Callee3(&b); } return hr; }
