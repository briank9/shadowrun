// STATUS: MATCH
// DOES: [Game modes] Returns the value at offset 0x4f0 of the given object with its sign turned over; virtual function 130 of sr::srGameType and 4 more classes.
namespace sr {
struct srGameType {
	int vf82(int* obj);
};
}

// FUNCTION: 00750980
int sr::srGameType::vf82(int* obj)
{
	return -obj[0x4f0 / 4];
}
