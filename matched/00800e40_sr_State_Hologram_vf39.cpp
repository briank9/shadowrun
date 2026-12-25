// STATUS: MATCH
// DOES: [AI] Returns the value at offset 0x24, or 1 while the value at offset 0x40 is zero; virtual function 57 of sr::State_Hologram.
namespace sr {
struct State_Hologram {
	char pad_0[0x24];
	int field_24;
	char pad_1[0x18];
	int field_40;
	int vf39();
};
}

// FUNCTION: 00800e40
int sr::State_Hologram::vf39()
{
	int r = 1;
	if (field_40 != 0)
		r = field_24;
	return r;
}
