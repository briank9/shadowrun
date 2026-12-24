// STATUS: MATCH
// DOES: [Network] Passes the arrived news about a party to the one who asked for it.
// NAME: PCNetwork::PartyStatusResponseMessage::Handle
#pragma pack(push, 2)
namespace PCNetwork {
struct Blob10 {
    int a;
    int b;
    short c;
};
}
#pragma pack(pop)
namespace PCNetwork {

struct StatusHandler {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void Handle(Blob10 blob, void* self);
};

extern StatusHandler* g_status_handler;

struct PartyStatusResponseMessage {
    void vf02();
    char pad_0[0x6c];
    Blob10 blob_6c;
};
}

// FUNCTION: 0068fca0
void PCNetwork::PartyStatusResponseMessage::vf02()
{
    if (g_status_handler != 0) {
        g_status_handler->Handle(blob_6c, this);
    }
}
