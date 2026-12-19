// STATUS: 79.3% partial
// FLAGS: /O2 /Gy
struct MsgBody {
    int a;
    int b;
};

struct Msg {
    int f00;
    int type;
    MsgBody body;
    void* data;
};

struct CTeamListBase {
    virtual void v0() = 0;
    virtual void vf01(Msg* msg);
    virtual void v2(void* a, MsgBody& b) = 0;
    virtual void v3(int a, int b, MsgBody& c) = 0;
    virtual void v4(void* a, MsgBody& b) = 0;
    virtual void v5(void* a, MsgBody& b) = 0;
    virtual void v6(void* a, MsgBody& b) = 0;
};

struct CTeam3ColumnList1 : public CTeamListBase {
    void vf01(Msg* msg);
};

// FUNCTION: 00412ac0
void CTeam3ColumnList1::vf01(Msg* msg) {
    if (msg->type == 0x13) {
        void* d = msg->data;
        v2(d, msg->body);
    } else if (msg->type == 0x7df) {
        void* d = msg->data;
        v4(d, msg->body);
    } else if (msg->type == 0x7e1) {
        void* d = msg->data;
        v5(d, msg->body);
    } else if (msg->type == 0x7dc && *(int*)msg->data == 0) {
        v6(msg->data, msg->body);
    } else if (msg->type == 0xe && *(int*)msg->data == 1) {
        int* p = (int*)msg->data;
        v3(p[1], p[3], msg->body);
    } else {
        CTeamListBase::vf01(msg);
    }
}
