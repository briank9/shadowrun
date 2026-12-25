// STATUS: MATCH
// DOES: [Voice chat] Adds 1 to the 32-bit value at offset 0x20 of the given record and subtracts 1 from the 32-bit value at offset 0x18 of the given record; virtual function 3 of sr::SrVoiceDataPipe.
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
