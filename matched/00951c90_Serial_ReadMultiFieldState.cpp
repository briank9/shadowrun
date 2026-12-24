// STATUS: MATCH
// DOES: [Network] Reads the state of a match from a network packet.
// NAME: sr::GameStatus::Read
struct State {
    int f0;          // +0x00
    int f4;          // +0x04
    int f8;          // +0x08
    int fc;          // +0x0c
    int f10;         // +0x10
    int f14, f18, f1c;           // +0x14..
    int f20[2];      // +0x20
    int f28[2];      // +0x28
    int f30, f34, f38, f3c, f40, f44, f48, f4c, f50;   // +0x30..+0x50
    bool f54;        // +0x54
    bool f55;        // +0x55
    bool f56;        // +0x56
    char pad57;
    int f58;         // +0x58
};

struct Stream {
    char pad_0[0x31];
    char writing;                       // +0x31
    void ReadHeader(State* s);          // 0x62ed10
    void ReadDword(int* p);             // 0x65d2a0
    void ReadTag(int* p);               // 0x62fa30
    void ReadBool(bool* p);             // 0x65cca0
    void Read32(int* p);                // 0x65d880
    void Fetch32(int* p);               // 0x65d930
    void ReadType6(int* p);             // 0x62ed90
    void ReadWidth5(int* p);            // 0x62ed70
    void ReadZero32(int* p);            // 0x62f0d0
    void ReadState(State* s);
};

// FUNCTION: 00951c90
void Stream::ReadState(State* s)
{
    ReadHeader(s);
    ReadDword(&s->f4);
    ReadTag(&s->f8);
    ReadBool(&s->f55);
    ReadBool(&s->f56);
    Read32(&s->fc);
    Fetch32(&s->f10);
    bool b;
    ReadBool(&b); if (!b) ReadType6(&s->f14);
    ReadBool(&b); if (!b) ReadType6(&s->f18);
    ReadBool(&b); if (!b) ReadType6(&s->f1c);
    ReadBool(&b); if (!b) ReadWidth5(&s->f48);
    ReadBool(&b); if (!b) ReadWidth5(&s->f4c);
    ReadBool(&b); if (!b) ReadWidth5(&s->f50);
    ReadBool(&b); if (!b) ReadZero32(s->f20);
    ReadBool(&b); if (!b) ReadZero32(s->f28);
    ReadBool(&b); if (!b) ReadWidth5(&s->f30);
    ReadBool(&b); if (!b) ReadWidth5(&s->f34);
    ReadWidth5(&s->f38);
    ReadWidth5(&s->f3c);
    ReadBool(&b); if (!b) ReadWidth5(&s->f40);
    ReadBool(&b); if (!b) ReadWidth5(&s->f44);
    ReadWidth5(&s->f58);
    s->f54 = writing == 0;
}
