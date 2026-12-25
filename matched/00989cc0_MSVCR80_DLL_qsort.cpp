// STATUS: MATCH
// DOES: [Shared] Jumps to a function of the C or C++ library with the same arguments.
// FUNCTION: 00989cc0
__declspec(dllimport) void D3DXMatrixInverse_import(void);
void D3DXMatrixInverse(void) {
  D3DXMatrixInverse_import();
}
