// STATUS: MATCH
// NAME: sr::Bot_Resurrection::GetPriority
// DOES: [AI] Returns the importance of the state: 4 while the flag at offset 0x5c is set, else the value at offset 0x34; virtual function 58 of sr::Bot_Resurrection.
namespace sr {
struct Bot_Resurrection {
	char pad_0[0x34];
	unsigned int field_34;
	char pad_1[0x24];
	unsigned char field_5c;
	unsigned int vf3A();
};
}

// FUNCTION: 00816660
unsigned int sr::Bot_Resurrection::vf3A()
{
	unsigned int r = 4;
	if (field_5c == 0)
		r = field_34;
	return r;
}
