// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Looks for the menu control to go to in a direction, starting at a given one; 0 for none.
// NAME: XuiControlNavigate
int __stdcall Graph_FindPathRecursive(int a, int b, int c, int d, int e);
// FUNCTION: 00b83085
int __stdcall Graph_FindPathIfNonNull(int p, int a, int b, int c) {
    if (!p) return 0;
    return Graph_FindPathRecursive(p, p, a, b, c);
}
