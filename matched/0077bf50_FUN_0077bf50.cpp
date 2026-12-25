// STATUS: MATCH (automatch: twin of 0077bec0)
// DOES: [Network] Tells the server what the player put on a button.
struct NetObj {
    void SendControlMapping(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);
};
extern NetObj* g_net_obj;

struct WrapSend {
    void FUN_0077bf50(unsigned p1, unsigned p2, unsigned p3, unsigned p4);
};

// FUNCTION: 0077bf50
void WrapSend::FUN_0077bf50(unsigned p1, unsigned p2, unsigned p3, unsigned p4) {
    g_net_obj->SendControlMapping((unsigned)this, p1, p2, p3, p4);
}
