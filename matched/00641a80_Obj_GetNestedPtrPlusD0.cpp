// STATUS: MATCH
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
