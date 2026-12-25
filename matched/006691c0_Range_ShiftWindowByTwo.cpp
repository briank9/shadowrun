// STATUS: MATCH
// DOES: [Network] Adds 2 to the 32-bit value at offset 0x20 of the given record and subtracts 2 from the 32-bit value at offset 0x18 of the given record.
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
