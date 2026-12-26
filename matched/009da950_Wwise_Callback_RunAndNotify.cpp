// STATUS: MATCH - wrong parameter count (ret N of the original), __stdcall (callback, key), flag bit read into a bool first
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads or writes one block for a file stream through the functions of the program and passes the result on to the stream; reports an error when it fails.
// NAME: Wwise::DeviceBlocking_ExecuteStream
// COMPILER: 1310
struct NotifyRequest { int f0; int f4; int result; int size; };
struct NotifyOwnerMgr {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual int vc(int id, void* key, NotifyRequest* r);
    virtual int v10(int id, void* key, NotifyRequest* r);
};
extern NotifyOwnerMgr* g_ownerMgr;
void Cmd_QueueAndSignal(int code);
struct NotifyCallback {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14();
    virtual void v18(int* id, int* a, int* b, int* c);
    virtual void v1c(void* key, int result, bool ok);
    char pad[0x88 - 4];
    union { unsigned int flags; struct { unsigned bit0 : 1; unsigned bit1 : 1; unsigned bit2 : 1; }; };
};
// FUNCTION: 009da950
void __stdcall Callback_RunAndNotify(NotifyCallback* obj, void* key) {
    int id; NotifyRequest r;
    obj->v18(&id, &r.f0, &r.size, &r.f4);
    bool ok; bool direct = obj->bit2; if (direct) ok = g_ownerMgr->v10(id, key, &r) == 0x2d; else { int e = g_ownerMgr->vc(id, key, &r); ok = e == 0x2d || e == 0x11; }
    if (!ok) Cmd_QueueAndSignal(0x3f3);
    obj->v1c(key, r.result, ok);
}
