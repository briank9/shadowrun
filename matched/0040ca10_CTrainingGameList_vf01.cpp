// STATUS: 10.7% partial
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

extern "C" int __stdcall fn_435700(void* d, MsgBody* b);
extern "C" int __stdcall fn_435750(void* d, MsgBody* b);
extern "C" int __stdcall fn_435790(void* d, MsgBody* b);
extern "C" int __stdcall fn_4365c0(int a, int b, MsgBody* c);

struct CTrainingGameList {
    virtual void v0() = 0;
    virtual int vf01(Msg* msg);
    virtual int v2(void* a, MsgBody* b) = 0;
    virtual int v3(int a, int b, MsgBody* c) = 0;
};

// FUNCTION: 0040ca10
int CTrainingGameList::vf01(Msg* msg) {
    int type = msg->type;
    if (type == 0x13) {
        return fn_435700(msg->data, &msg->body);
    }
    if (type == 0x7df) {
        return fn_435750(msg->data, &msg->body);
    }
    if (type == 0x7dc) {
        int* p = (int*)msg->data;
        if (*p == 0) {
            return fn_435790(p, &msg->body);
        }
    }
    if (type == 0xe) {
        int* p = (int*)msg->data;
        if (*p == 1) {
            return fn_4365c0(p[1], p[3], &msg->body);
        }
    }
    if (type == 0xe) {
        int* p = (int*)msg->data;
        if (*p == 4) {
            return v3(p[1], p[3], &msg->body);
        }
    }
    if (type == 0xb) {
        return v2(msg->data, &msg->body);
    }
    return 0;
}
