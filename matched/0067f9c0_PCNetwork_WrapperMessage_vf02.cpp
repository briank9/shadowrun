// STATUS: MATCH (global ptr->Handle(this))
// NAME: PCNetwork::WrapperMessage::Handle
// DOES: [Network] Hands the message on to the network manager; virtual function 2 of PCNetwork::WrapperMessage.
// FUNCTION: 0067f9c0
struct Mgr_0067f9c0 {
    void Handle(void* msg);
};
extern Mgr_0067f9c0* g_01278c34;
struct WrapperMessage {
    virtual void vf02();
};
void WrapperMessage::vf02() {
    g_01278c34->Handle(this);
}
