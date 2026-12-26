// STATUS: MATCH
// DOES: [Animation] Calls the system or library function D3DXMatrixInverse; used by Transform_PointByInverse and 4 more functions.
// FUNCTION: 00a3c05a
__declspec(dllimport) void D3DXMatrixInverse_import(void);
void D3DXMatrixInverse(void) {
  D3DXMatrixInverse_import();
}
