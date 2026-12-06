// STATUS: MATCH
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
