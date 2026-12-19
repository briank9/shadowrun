// FUNCTION: 00ba3d66
// FLAGS: /O1 /Gy /GS-
struct Handler {
    virtual void v0();
    virtual int Init(void* owner, void* arg);
};
struct Obj {
    unsigned char pad[0xbc];
    Handler* handler;
    void Clear(int v);
    int SetHandlerAndInit(Handler* h, void* arg);
};
int Obj::SetHandlerAndInit(Handler* h, void* arg) {
    handler = h;
    if (!h) {
        Clear(0);
        return 0;
    }
    return h->Init(this, arg);
}
