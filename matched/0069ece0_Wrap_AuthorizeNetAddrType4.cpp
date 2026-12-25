// STATUS: MATCH
// DOES: [Network] Sets or clears the flag number 4 of the match state as the host.
struct DyconetAuth {
    void AuthorizeTransaction(unsigned int r);
};

void* __cdecl NetAddr_CtorB(void* p, int type, unsigned int v);

struct NetHiveClient {
    char pad_0[0x98];
    char addr[0xbac - 0x98];
    DyconetAuth* dyconet;
    void Wrap_AuthorizeNetAddrType4(unsigned int v);
};

// FUNCTION: 0069ece0
void NetHiveClient::Wrap_AuthorizeNetAddrType4(unsigned int v) {
    void* r = NetAddr_CtorB(addr, 4, v);
    dyconet->AuthorizeTransaction((unsigned int)r);
}
