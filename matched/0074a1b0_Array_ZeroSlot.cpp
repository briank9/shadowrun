// STATUS: MATCH
struct Array {
	char pad_0[4];
	int data[1];
	void ZeroSlot(int index);
};

// FUNCTION: 0074a1b0
void Array::ZeroSlot(int index)
{
	data[index] = 0;
}
