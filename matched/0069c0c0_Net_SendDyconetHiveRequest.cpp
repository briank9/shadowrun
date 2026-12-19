// FUNCTION: 0069c0c0
extern void* __cdecl BuildReq(void* field, void* arg);
struct Conn {
    void Send(void* req);
};
struct Obj {
    unsigned char pad0[0x58];
    int f58;
    unsigned char pad1[0x184];
    Conn* conn;
    bool Check();
    void SendHive(void* arg);
};
void Obj::SendHive(void* arg) {
    if (Check()) {
        void* r = BuildReq(&f58, arg);
        conn->Send(r);
    }
}
