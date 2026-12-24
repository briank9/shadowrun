// STATUS: MATCH
// DOES: [Network] Reads or writes the request to move the party to a match.
// NAME: PCNetwork::PartyDestinationRequestMessage::Serialize
struct Stream {
    int pad_0;
    int mode;                                     // +4 (2 = read)
    void ReadU64(void* p);                        // 0x62f9a0
    void WriteU64(void* p);                       // 0x62f990
    void ReadBits(void* p, int n);                // 0x65d6a0
    void WriteBits(void* p, int n);               // 0x65d700
    void ReadTag(void* p);                        // 0x62fa30
    void WriteTag(void* p);                       // 0x62fa20
    void ReadA(void* p);                          // 0x639dd0
    void WriteA(void* p);                         // 0x639da0
    void ReadB(void* p);                          // 0x63b170
    void WriteB(void* p);                         // 0x63b120
    void ReadBool(bool* p);                       // 0x65cca0
    void WriteBool(bool* p);                      // 0x65cc60
};

inline void SerU64(Stream* s, void* p)  { if (s->mode == 2) s->ReadU64(p); else s->WriteU64(p); }
inline void SerBits(Stream* s, void* p, int n) { if (s->mode == 2) s->ReadBits(p, n); else s->WriteBits(p, n); }
inline void SerTag(Stream* s, void* p)  { if (s->mode == 2) s->ReadTag(p); else s->WriteTag(p); }
inline void SerA(Stream* s, void* p)    { if (s->mode == 2) s->ReadA(p); else s->WriteA(p); }
inline void SerB(Stream* s, void* p)    { if (s->mode == 2) s->ReadB(p); else s->WriteB(p); }
inline void SerBool(Stream* s, bool* p) { if (s->mode == 2) s->ReadBool(p); else s->WriteBool(p); }

struct Message {
    void Serialize(Stream* s);                    // 0x667a10
};

struct PartyDestinationRequestMessage : Message {
    char pad_0[0x10];
    unsigned __int64 id;                          // +0x10
    char pad_18[0x60 - 0x18];
    int f60;                                      // +0x60
    int f64;                                      // +0x64
    char f68[0x60];                               // +0x68
    char fc8[0xb8];                               // +0xc8
    bool b180;                                    // +0x180
    bool b181;                                    // +0x181
    void Serialize(Stream* s);
};

// FUNCTION: 00690610
void PartyDestinationRequestMessage::Serialize(Stream* s)
{
    Message::Serialize(s);
    SerU64(s, &id);
    SerBits(s, &f60, 1);
    SerTag(s, &f64);
    SerA(s, f68);
    SerB(s, fc8);
    SerBool(s, &b180);
    SerBool(s, &b181);
}
