// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets a record of 16 bytes to the start values 1, 0, 0 and 1. What it holds is not known.
// NAME: XuiTimelineRecord_Init
// FUNCTION: 00b9a5ee
void __stdcall Init_Vec4Defaults(int* p) {
  p[1] = 0;
  p[2] = 0;
  p[0] = 1;
  p[3] = 1;
}
