// STATUS: MATCH
// FUNCTION: 004ca8f0
// FLAGS: /O2 /Gy
// DOES: [Objects] Sends an object a message that carries the whole number 1 (virtual function 14).
// NAME: ReceiverDataMessage_SendOne_004ca8f0
struct BaseMsg {
    int m_04;
    int m_08;
    int m_0c;
    virtual ~BaseMsg() {}
    BaseMsg(int a, int b, int c) : m_04(a), m_08(b), m_0c(c) {}
};
struct Msg : public BaseMsg {
    int m_10;
    Msg() : BaseMsg(4, 1, 0), m_10(1) {}
};
struct Base {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(BaseMsg* m);
    void Send();
};
void Base::Send() {
    Msg m;
    vf14(&m);
}
