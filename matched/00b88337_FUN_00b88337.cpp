// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the difference of two vectors with two parts.
// NAME: XuiVec2_SubtractB_00b88337
// FUNCTION: 00b88337
struct hkVec2f {
    float x;
    float y;
};
void __stdcall hkSub2(hkVec2f* out, const hkVec2f* a, const hkVec2f* b) { (out ? out : out)->x = a->x - b->x; out->y = a->y - b->y; }
