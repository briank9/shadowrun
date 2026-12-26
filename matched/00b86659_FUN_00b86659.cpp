// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls the system or library function wcschr and returns whether the result of wcschr is not zero.
// NAME: Xui_w_wcschr
int __cdecl Probe_00b86659(int a, int b);
// FUNCTION: 00b86659
int __stdcall NonZero_00b86659(int a) {
  return Probe_00b86659(a, 0x23) != 0;
}
