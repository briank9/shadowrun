// STATUS: MATCH
// DOES: [Text] Looks up a displayed text whose number is stored in hidden form.
// NAME: HiddenInt_GetText_004ea9b0
// FUNCTION: 004ea9b0
struct Mgr {
    void Forward(void* arg, unsigned int v, void* self);
};
Mgr* g_mgr;
struct EncVal {
    unsigned int raw;
    void DecodeAndForward(void* arg);
};
void EncVal::DecodeAndForward(void* arg) {
    unsigned int x = raw;
    unsigned int v = (x & 0x55555555u) | (~x & 0xaaaaaaaau);
    g_mgr->Forward(arg, v, this);
}
