// STATUS: MATCH
// DOES: [Network] Reads the state of a match from the data that its server sends in answer to a connection test.
// NAME: sr::SrLiveConnection::ReadGameStatus
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);

struct LiveState {
    int a0;      // +0x00
    int a4;
    int type;    // +0x08
    int ac;
    int a10;
    int a14, a18, a1c;
    int z20;
    int a24;
    int z28;
    int a2c, a30, a34, a38, a3c, a40, a44, a48, a4c, a50;
    unsigned char b54;
    int a58;
    int a5c;
    LiveState() {
        a0 = 0x80000000;
        type = 3;
        a14 = 0x80000000; a18 = 0x80000000; a1c = 0x80000000;
        z20 = 0;
        a24 = 0x80000000;
        z28 = 0;
        a2c = 0x80000000; a30 = 0x80000000; a34 = 0x80000000; a38 = 0x80000000; a3c = 0x80000000;
        a40 = 0x80000000; a44 = 0x80000000; a48 = 0x80000000; a4c = 0x80000000; a50 = 0x80000000;
        b54 = 0;
        a58 = 0x80000000;
    }
};

namespace Netlib {
struct Bitstream {
    void* vftable;
    int mode;              // +0x04
    unsigned char* data;   // +0x08
    int pad[9];
    unsigned char b30;
    unsigned char err;     // +0x31
    int pad2[1];
    Bitstream(unsigned short size, int a, int b);   // 0x65e170
    ~Bitstream();                                    // 0x65df80
    void BeginRead();                                // 0x65d160
    void Read(LiveState* s);                         // 0x951c90
    void Write(LiveState* s);                        // 0x952880
    void End();                                      // 0x65d1c0
};
}

struct NetMsg {
    unsigned char flags;
    char pad[5];
    unsigned short size;   // +6
    unsigned char* data;   // +8
};

namespace sr {
struct SrLiveConnection {
    bool vf02(NetMsg* msg, int* out);
};
}

// FUNCTION: 00731430
bool sr::SrLiveConnection::vf02(NetMsg* msg, int* out)
{
    bool r = false;
    if (msg->flags & 8) {
        LiveState st;
        Netlib::Bitstream bs(msg->size, 0, 0);
        memcpy(bs.data, msg->data, msg->size);
        bs.BeginRead();
        if (bs.mode == 2)
            bs.Read(&st);
        else
            bs.Write(&st);
        bs.End();
        if (bs.err == 0) {
            *out = st.type;
            r = true;
        }
    }
    return r;
}
