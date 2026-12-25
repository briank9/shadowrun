// STATUS: MATCH
// DOES: [Network] Destructor of a global network object: clears the global pointer to it and closes or empties it.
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
