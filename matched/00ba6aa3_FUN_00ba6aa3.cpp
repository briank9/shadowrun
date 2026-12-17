// STATUS: MATCH (unlisted_3963: power-of-two test, stdcall)
// FLAGS: /O1 /Gy
// FUNCTION: 00ba6aa3
int __stdcall IsZeroAndMask_ba6aa3(unsigned x) { return (x & (x - 1)) == 0; }
