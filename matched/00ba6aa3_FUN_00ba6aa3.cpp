// STATUS: MATCH (unlisted_3963: power-of-two test, stdcall)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether the bits that the argument minus 1 and the argument have in common is zero.
// NAME: Xui_Check_Value_00ba6aa3
// FUNCTION: 00ba6aa3
int __stdcall IsZeroAndMask_ba6aa3(unsigned x) { return (x & (x - 1)) == 0; }
