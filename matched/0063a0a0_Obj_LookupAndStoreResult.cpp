// STATUS: MATCH
// DOES: [Network] Turns the LIVE address of another machine into an address with its trunk number.
// NAME: Netlib::KeyPairs::TranslateTrunkAddress
struct Endpoint { unsigned a, b; };
struct Session {
    char pad[0x44], info[0x6c];
    unsigned id;
};
struct Result {
    int pad;
    volatile bool dirty;
    char pad5[0x3f];
    unsigned id;
    Endpoint endpoint;
};
struct Obj {
    bool Session_QueryEndpointInfo(void*, int, Endpoint*);

    bool Obj_LookupAndStoreResult(Session*, int, Result*);
};

// FUNCTION: 0063a0a0
bool Obj::Obj_LookupAndStoreResult(Session* session, int index, Result* out)
{
    Endpoint ep = {0, 0x80000000};
    bool found = Session_QueryEndpointInfo(session->info, index, &ep);
    if (found) {
        out->endpoint.a = ep.a;
        static_cast<volatile Result*>(out)->endpoint.b = ep.b;
        out->dirty = false;
        out->id = session->id;
        out->dirty = false;
    }
    return found;
}
