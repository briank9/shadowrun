// STATUS: MATCH
// DOES: [Network] Builds a network change of kind 3 for the machine at offset 0x98 from the argument and hands it to the connection at offset 0xbac.
struct DyconetAuth {
    void AuthorizeTransaction(unsigned int r);
};

void* __cdecl NetAddr_CtorB(void* p, int type, unsigned int v);

struct NetHiveClient {
    char pad_0[0x98];
    char addr[0xbac - 0x98];
    DyconetAuth* dyconet;
    void Net_SendHiveRequestType3(unsigned int v);
};

// FUNCTION: 0069ee00
void NetHiveClient::Net_SendHiveRequestType3(unsigned int v) {
    void* r = NetAddr_CtorB(addr, 3, v);
    dyconet->AuthorizeTransaction((unsigned int)r);
}
