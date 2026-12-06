// STATUS: 80.0% register choice differs: original loads the field into ecx (reusing this) and the pointer into eax; ours does the reverse
namespace sr {
struct srGameTypeCTF {
	char pad_0[0x39c];
	int field_39c;
	void vf33(int* out);
};
}

// FUNCTION: 00767ae0
void sr::srGameTypeCTF::vf33(int* out)
{
	*out = field_39c;
}
