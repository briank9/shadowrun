// STATUS: MATCH
// DOES: [Network] Asks the host to set or clear the first flag of the match state.
struct DyconetHiveTransactionRequestMessage {
    void ctor_dtor(unsigned int v);
};

void* __cdecl NetAddr_CtorB(void* p, int zero, unsigned int v);

struct NetHiveClient {
    char pad_0[0x98];
    char addr[0xbac - 0x98];
    DyconetHiveTransactionRequestMessage* msg;
    void Net_BuildHiveTransactionRequest(unsigned int v);
};

// FUNCTION: 0069ecb0
void NetHiveClient::Net_BuildHiveTransactionRequest(unsigned int v) {
    void* r = NetAddr_CtorB(addr, 0, v);
    msg->ctor_dtor((unsigned int)r);
}
