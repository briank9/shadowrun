// STATUS: MATCH
// DOES: [Network] Returns the entry of the table at 0x1278038 for the kind of the inner message (offset 0xbc); virtual function 0 of PCNetwork::WrapperMessage.
extern int g_wrapperMessageTable[];

namespace PCNetwork {
struct WrapperMessage {
	char pad_0[0xbc];
	unsigned char index;
	int vf00();
};
}

// FUNCTION: 006797d0
int PCNetwork::WrapperMessage::vf00()
{
	return g_wrapperMessageTable[index];
}
