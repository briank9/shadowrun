// STATUS: MATCH
namespace sr {
struct SrVoiceDataPipe {
	void vf03(char* obj);
};
}

// FUNCTION: 00760520
void sr::SrVoiceDataPipe::vf03(char* obj)
{
	*(int*)(obj + 0x20) += 1;
	*(int*)(obj + 0x18) += -1;
}
