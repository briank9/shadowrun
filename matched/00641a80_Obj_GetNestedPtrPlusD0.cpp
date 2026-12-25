// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 8 of the object behind the pointer at offset 0xe28 plus 0xd0.
struct Inner { char pad_0[0x8]; int value; };

struct Obj {
	char pad_0[0xe28];
	Inner* inner;
	int GetNestedPtrPlusD0();
};

// FUNCTION: 00641a80
int Obj::GetNestedPtrPlusD0()
{
	return inner->value + 0xd0;
}
