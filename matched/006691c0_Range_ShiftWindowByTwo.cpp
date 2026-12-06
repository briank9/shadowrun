// STATUS: MATCH
struct Range {
	char pad_0[0x18];
	int lo;
	char pad_1[4];
	int hi;
};

// FUNCTION: 006691c0
void __stdcall Range_ShiftWindowByTwo(Range* r)
{
	r->hi += 2;
	r->lo -= 2;
}
