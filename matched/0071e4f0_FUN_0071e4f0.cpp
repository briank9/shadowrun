// STATUS: MATCH
// NAME: sr::srOutboundMessageNotifier::srOutboundMessageNotifier
// DOES: [Network] Creates the object that is told whether a sent message has arrived.
extern char unlisted_4847_vtA_0071e4f0;
extern char unlisted_4847_vtB_0071e4f0;
struct S0071e4f0 {
    void* vt;
    int f4;
    unsigned char b8;
    unsigned char b9;
    S0071e4f0* Init();
};
// FUNCTION: 0071e4f0
S0071e4f0* S0071e4f0::Init() {
    *(void* volatile*)&vt = &unlisted_4847_vtA_0071e4f0;
    f4 = 0;
    vt = &unlisted_4847_vtB_0071e4f0;
    b8 = 0;
    b9 = 0;
    return this;
}
