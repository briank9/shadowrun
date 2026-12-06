// STATUS: MATCH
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
