// STATUS: MATCH
// DOES: [Network] Sets the values at offsets 0x8080 and 0x807c of the object to zero; used by Netlib::Conduit::Close.
struct Obj {
	char pad_0[0x807c];
	unsigned char flag;
	char pad_1[3];
	int counter;
	void ResetCounter8080();
};

// FUNCTION: 0066a5d0
void Obj::ResetCounter8080()
{
	counter = 0;
	flag = 0;
}
