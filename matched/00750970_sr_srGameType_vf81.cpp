// STATUS: MATCH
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
