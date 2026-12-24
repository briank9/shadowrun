// STATUS: MATCH
// DOES: [Network] Reads or writes the request to add a player to the match.
// NAME: PCNetwork::GameUserCreateRequestMessage::Serialize
struct Stream {
    int pad_0;
    int mode;                                     // +4 (2 = read)
    void ReadU64(void* p);                        // 0x62f9a0
    void WriteU64(void* p);                       // 0x62f990
    void ReadA(void* p);                          // 0x63cfc0
    void WriteA(void* p);                         // 0x63cfa0
    void ReadB(void* p);                          // 0x62f780
    void WriteB(void* p);                         // 0x62f770
    void ReadC(void* p);                          // 0x65e350
    void WriteC(void* p);                         // 0x65e320
    void SerD(void* p);                           // 0x4d5280
    void SerE(void* p);                           // 0x684040
    void ReadF(void* p);                          // 0x73fe80
    void WriteF(void* p);                         // 0x73fe50
    void ReadG(void* p);                          // 0x73fee0
    void WriteG(void* p);                         // 0x73feb0
    void SerH(void* p);                           // 0x6464f0
};

inline void SerU64(Stream* s, void* p) { if (s->mode == 2) s->ReadU64(p); else s->WriteU64(p); }
inline void SerA(Stream* s, void* p)   { if (s->mode == 2) s->ReadA(p); else s->WriteA(p); }
inline void SerB(Stream* s, void* p)   { if (s->mode == 2) s->ReadB(p); else s->WriteB(p); }
inline void SerC(Stream* s, void* p)   { if (s->mode == 2) s->ReadC(p); else s->WriteC(p); }
inline void SerF(Stream* s, void* p)   { if (s->mode == 2) s->ReadF(p); else s->WriteF(p); }
inline void SerG(Stream* s, void* p)   { if (s->mode == 2) s->ReadG(p); else s->WriteG(p); }

struct Message {
    void Serialize(Stream* s);                    // 0x667a10
};

struct GameUserCreateRequestMessage : Message {
    char pad_0[0x10];
    char f10[0x50];                               // +0x10
    char f60[0x48];                               // +0x60
    int fa8;                                      // +0xa8
    char fac[0x40];                               // +0xac
    int fec;                                      // +0xec
    char ff0[0x48];                               // +0xf0
    int f138;                                     // +0x138
    int f13c;                                     // +0x13c
    int f140;                                     // +0x140
    void Serialize(Stream* s);
};

// FUNCTION: 00684510
void GameUserCreateRequestMessage::Serialize(Stream* s)
{
    Message::Serialize(s);
    SerU64(s, f10);
    SerA(s, f60);
    SerB(s, &fa8);
    SerC(s, fac);
    s->SerD(&fec);
    s->SerE(ff0);
    SerF(s, &f138);
    SerG(s, &f13c);
    s->SerH(&f140);
}
