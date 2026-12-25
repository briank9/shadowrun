// STATUS: MATCH
// DOES: [Core] Clears the byte at offset 0x10 of the object with a helper function and returns the object.
struct Flag { void ClearByte(); };

struct Wrap {
	char pad_0[0x10];
	Flag flag;
	Wrap* FlagClearByte_A();
};

// FUNCTION: 0063b270
Wrap* Wrap::FlagClearByte_A()
{
	flag.ClearByte();
	return this;
}
