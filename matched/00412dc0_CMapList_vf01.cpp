// STATUS: 13.2% twin of 0040d050; message body/call order differs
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

extern "C" int __stdcall fn_42ffd0(void* d, MsgBody* b);
extern "C" int __stdcall fn_430030(void* d, MsgBody* b);
extern "C" int __stdcall fn_430090(void* d, MsgBody* b);
extern "C" int __stdcall fn_430860(int a, int b, MsgBody* c);
extern "C" int __stdcall fn_430110(int a, unsigned char b, MsgBody* c);

struct CMapList {
    virtual void v0() = 0;
    virtual int vf01(Msg* msg);
    virtual int v2(void* a, MsgBody* b) = 0;
    virtual int v3(int a, int b, MsgBody* c) = 0;
};

// FUNCTION: 00412dc0
int CMapList::vf01(Msg* msg) {
    int type = msg->type;
    if (type == 0x13) {
        return fn_42ffd0(msg->data, &msg->body);
    }
    if (type == 0x7df) {
        return fn_430030(msg->data, &msg->body);
    }
    if (type == 0x7dc) {
        int* p = (int*)msg->data;
        if (*p == 0) {
            return fn_430090(p, &msg->body);
        }
    }
    if (type == 0xe) {
        int* p = (int*)msg->data;
        if (*p == 1) {
            return fn_430860(p[1], p[3], &msg->body);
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
    if (type == 0x8000000) {
        int* p = (int*)msg->data;
        return fn_430110(p[0], ((unsigned char*)p)[4], &msg->body);
    }
    return 0;
}
