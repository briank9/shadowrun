// STATUS: MATCH
// FUNCTION: 0x009aa6a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells this sound object and what plays below it that the low-pass filter has changed by the given amount.
// NAME: Wwise::Node_NotifyLowPass

namespace Wwise {

struct EventRecord {
    int type;
    int a2;
    bool flag;
    int a3;
    int a1;
};

struct EventSender {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30(EventRecord* pRec);

    void Msg_SendTwoArgs(int a1, int a2, int a3);
};

void EventSender::Msg_SendTwoArgs(int a1, int a2, int a3) {
    EventRecord rec;
    rec.type = 2;
    rec.a2 = a2;
    rec.a1 = a1;
    rec.a3 = a3;
    rec.flag = false;
    v30(&rec);
}

}
