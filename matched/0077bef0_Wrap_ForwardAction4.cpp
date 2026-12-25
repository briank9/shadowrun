// STATUS: MATCH
// DOES: [Network] Asks the server for a change of this player: passes the object and the arguments on to the function that sends the message.
struct NetObj {
    void SendControlMapping(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);
};
extern NetObj* g_net_obj;

struct WrapSend {
    void Wrap_SendControlMapping(unsigned p1, unsigned p2, unsigned p3, unsigned p4);
};

// FUNCTION: 0077bef0
void WrapSend::Wrap_SendControlMapping(unsigned p1, unsigned p2, unsigned p3, unsigned p4) {
    g_net_obj->SendControlMapping((unsigned)this, p1, p2, p3, p4);
}
