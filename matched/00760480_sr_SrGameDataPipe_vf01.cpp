// STATUS: MATCH
namespace sr {
struct SrGameDataPipe {
	void vf01(char* obj);
};
}

// FUNCTION: 00760480
void sr::SrGameDataPipe::vf01(char* obj)
{
	*(int*)(obj + 0x20) += 9;
	*(int*)(obj + 0x18) += -9;
}
