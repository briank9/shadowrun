// STATUS: MATCH
// DOES: [Game modes] Returns the value at offset 0x4f4 of the given object with its sign turned over; virtual function 129 of sr::srGameType and 4 more classes.
namespace sr {
struct srGameType {
	int vf81(int* obj);
};
}

// FUNCTION: 00750970
int sr::srGameType::vf81(int* obj)
{
	return -obj[0x4f4 / 4];
}
