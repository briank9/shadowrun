// STATUS: MATCH
// DOES: [Network] Asks LIVE to add or remove the next waiting player and checks the running request.
// NAME: GameSession::PlayerQueue::Update
struct WsaBuf { unsigned len; char* buf; };

int __stdcall XNet_5277(int a, int b, int c);
int __stdcall XNet_5325(int s, int n, void* bufs, void* ovl);
int __stdcall XNet_5327(int s, int n, void* bufs, unsigned* flags, void* ovl);
int __stdcall XNet_5326(int s, int n, WsaBuf* bufs, unsigned* flags, void* ovl);
int __stdcall XNet_5336(int s, int n, WsaBuf* bufs, void* ovl);

struct Packet {
    int mode;           // +0x00
    int v4;             // +0x04
    int pad8[18];
    WsaBuf wb;          // +0x50
    bool IsUnset();
};

struct Ovl {
    char active;        // +0x00
    char pad[0x1f];
    void* Reset();
    bool Check();
};

struct NetConn {
    void* vt;           // +0x00
    Packet** queue;     // +0x04
    int pad8[4];
    unsigned pending;   // +0x18
    int sock;           // +0x1c
    Ovl ovl;            // +0x20
    WsaBuf wb;          // +0x40
    int v48;            // +0x48
    unsigned flags;     // +0x4c
    int pad50;
    int closed;         // +0x54
    void OnError();
    void Flush();
};

// FUNCTION: 00636660
void NetConn::Flush()
{
    if (closed) return;
    if (!ovl.active) {
        if (pending > 0) {
            Packet* p = *queue;
            int r;
            if (p->IsUnset()) {
                wb = p->wb;
                flags = 0;
                if (p->mode == 0)
                    r = XNet_5326(sock, 1, &wb, &flags, ovl.Reset());
                else
                    r = XNet_5336(sock, 1, &wb, ovl.Reset());
            } else {
                v48 = p->v4;
                flags = 0;
                if (p->mode == 0) {
                    XNet_5277(v48, 0x800a, 1);
                    r = XNet_5327(sock, 1, &v48, &flags, ovl.Reset());
                } else {
                    r = XNet_5325(sock, 1, &v48, ovl.Reset());
                }
            }
            if (r != 0x3e5) OnError();
        }
        if (!ovl.active) return;
    }
    if (ovl.Check()) OnError();
}
