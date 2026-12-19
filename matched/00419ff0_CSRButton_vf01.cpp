// FUNCTION: 0x00419ff0
// STATUS: PARTIAL (66.7%)
struct Msg {
    int pad;
    int type;
    int payload[2];
    int param;
};
struct CSRBaseButton {
    virtual void v0();
    virtual void vf01(Msg* m);
    virtual void vf02(int p, void* data);
    virtual void vf03(int p, void* data);
};
struct CSRButton : public CSRBaseButton {
    virtual void vf01(Msg* m);
};
void CSRButton::vf01(Msg* m) {
    if (m->type == 0x22) {
        vf02(m->param, m->payload);
    } else if (m->type == 0x23) {
        vf03(m->param, m->payload);
    } else {
        CSRBaseButton::vf01(m);
    }
}
