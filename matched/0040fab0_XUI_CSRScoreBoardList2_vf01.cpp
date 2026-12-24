// STATUS: MATCH 0040fab0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Scoreboard] Passes each menu message for the second list of the scoreboard on to the function that handles it.
// NAME: XUI::CSRScoreBoardList2::HandleMessage
// BATCH: fresh_0435
// FUNCTION: 0040fab0
struct Msg_0040fab0 {
    int f0;
    int id;
    int data;
    int fc;
    int* payload;
};
struct Xui_0040fab0 {
    virtual void v0(); virtual void v1();
    virtual int on13(void* p, int* d);
    virtual int on0E(int a, int b, int* d);
    virtual int on7DF(void* p, int* d);
    virtual int on7E1(void* p, int* d);
    virtual int on7DC(int* p, int* d);
    int dispatch(Msg_0040fab0* msg);
};
int Xui_0040fab0::dispatch(Msg_0040fab0* msg) {
    if (msg->id == 0x13) {
        int* p = msg->payload;
        return on13(p, &msg->data);
    }
    if (msg->id == 0x7df) {
        int* p = msg->payload;
        return on7DF(p, &msg->data);
    }
    if (msg->id == 0x7e1) {
        int* p = msg->payload;
        return on7E1(p, &msg->data);
    }
    if (msg->id == 0x7dc) {
        int* p = msg->payload;
        if (*p == 0) {
            return on7DC(p, &msg->data);
        }
    }
    if (msg->id == 0xe) {
        int* p = msg->payload;
        if (*p == 1) {
            return on0E(p[1], p[3], &msg->data);
        }
    }
    return 0;
}
