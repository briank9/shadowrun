// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit value at offset 0 of the second argument to 1 and returns zero; virtual function 6 of XUI::CSRScoreBoard.
// FUNCTION: 0044eba0
int __stdcall XUI_CSRScoreBoard_vf06(int, int* out) { *out = 1; return 0; }
