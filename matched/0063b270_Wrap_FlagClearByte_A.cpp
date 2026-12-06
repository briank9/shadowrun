// STATUS: MATCH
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
