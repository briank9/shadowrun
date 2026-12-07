// STATUS: MATCH
extern int g_partyConnectionFlag;
void List_DrainAndFreeNodes();

namespace PCNetwork {
struct PartyConnection {
	void vf0C_dup();
};
}

// FUNCTION: 0068cda0
void PCNetwork::PartyConnection::vf0C_dup()
{
	g_partyConnectionFlag = 0;
	List_DrainAndFreeNodes();
}
