// STATUS: MATCH
// DOES: [Shared] Returns its argument unchanged.
// Identity_Return: returns its only argument (push ebp frame, needs /Oy-)
// FLAGS: /O2 /Oy- /Gy

// FUNCTION: 004a4850
int Identity_Return(int a) { return a; }
