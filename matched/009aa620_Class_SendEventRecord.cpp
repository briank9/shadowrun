// STATUS: MATCH
// FUNCTION: 0x009aa620
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells this sound object and what plays below it that the pitch has changed by the given amount.
// NAME: Wwise::Node_NotifyPitch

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

    void Class_SendEventRecord(int a1, int a2, int a3);
};

void EventSender::Class_SendEventRecord(int a1, int a2, int a3) {
    EventRecord rec;
    rec.type = 1;
    rec.a2 = a2;
    rec.a1 = a1;
    rec.a3 = a3;
    rec.flag = false;
    v30(&rec);
}

}
