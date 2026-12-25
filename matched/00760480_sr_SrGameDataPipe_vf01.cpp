// STATUS: MATCH
// DOES: [Network] Adds 9 to the 32-bit value at offset 0x20 of the given record and subtracts 9 from the 32-bit value at offset 0x18 of the given record; virtual function 1 of sr::SrGameDataPipe.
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
