// STATUS: MATCH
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
