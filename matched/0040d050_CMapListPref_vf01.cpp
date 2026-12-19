// STATUS: 13.2% twin of 00412dc0; message body/call order differs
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

extern "C" int __stdcall fn_438380(void* d, MsgBody* b);
extern "C" int __stdcall fn_439010(void* d, MsgBody* b);
extern "C" int __stdcall fn_4390a0(void* d, MsgBody* b);
extern "C" int __stdcall fn_43cb70(int a, int b, MsgBody* c);
extern "C" int __stdcall fn_43cdc0(int a, unsigned char b, MsgBody* c);

struct CMapListPref {
    virtual void v0() = 0;
    virtual int vf01(Msg* msg);
    virtual int v2(void* a, MsgBody* b) = 0;
    virtual int v3(int a, int b, MsgBody* c) = 0;
};

// FUNCTION: 0040d050
int CMapListPref::vf01(Msg* msg) {
    int type = msg->type;
    if (type == 0x13) {
        return fn_438380(msg->data, &msg->body);
    }
    if (type == 0x7df) {
        return fn_439010(msg->data, &msg->body);
    }
    if (type == 0x7dc) {
        int* p = (int*)msg->data;
        if (*p == 0) {
            return fn_4390a0(p, &msg->body);
        }
    }
    if (type == 0xe) {
        int* p = (int*)msg->data;
        if (*p == 1) {
            return fn_43cb70(p[1], p[3], &msg->body);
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
        return fn_43cdc0(p[0], ((unsigned char*)p)[4], &msg->body);
    }
    return 0;
}
