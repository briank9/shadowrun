// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns 1 when a scroll value of an edit field is almost zero. Probably: the text stands at its start.
// NAME: XuiEdit_IsAtTop
struct Accessor { char pad_0[0x9c]; float value; int IsNearZero(); };
// FUNCTION: 00b8d04e
int Accessor::IsNearZero() { float* p = &value; if (*p > -0.001f && *p < 0.001f) return 1; return 0; }
