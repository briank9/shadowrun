// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Calls MessageBox_Show (00b8dee4) with 10 arguments.
void __stdcall MessageBox_Show(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);

// FUNCTION: 00b8e0b0
void __stdcall Wrap_MessageBoxForward(int p1, int p2, int p3, int p4, int p5) {
    MessageBox_Show(0, 0, p1, p2, p3, p4, p5, 0, 0, 0);
}
