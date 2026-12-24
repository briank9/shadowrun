// STATUS: MATCH
// DOES: [Network] Reads or writes a change about the state of the match.
// NAME: PCNetwork::GameStateTransaction::Serialize
struct Stream {
    int id, mode;
    void Read5(unsigned*); void Write5(unsigned*);
    void ReadBool(bool*); void WriteBool(bool*);
    void ReadByte(unsigned char*); void WriteByte(unsigned char*);
    void ReadInt(unsigned*); void WriteInt(unsigned*);
    void ReadId(unsigned __int64*); void WriteId(unsigned __int64*);
    void ReadString(void**); void WriteString(void**);
    void ReadAddress(void*); void WriteAddress(void*);
    void Read64(unsigned __int64*, unsigned);
    void Write64(unsigned __int64*, unsigned);
    void Buffer(void*);
    void CodeA(unsigned*); void CodeB(unsigned*);
    void BotA(unsigned*); void BotB(unsigned*);
    void Bits(const wchar_t*, unsigned*, int);
    void Index(const wchar_t*, unsigned*, int);
    void Time(const wchar_t*, unsigned*);
    void Flag(const wchar_t*, bool*);

    void Type(unsigned* v) { if (mode == 2) Read5(v); else Write5(v); }
    void Bool(bool* v) { if (mode == 2) ReadBool(v); else WriteBool(v); }
    void Byte(unsigned char* v) { if (mode == 2) ReadByte(v); else WriteByte(v); }
    void ByteN(unsigned char* v) { if (mode != 2) WriteByte(v); else ReadByte(v); }
    void ByteR(unsigned char* v) { if (mode == 2) { ReadByte(v); return; } WriteByte(v); }
    void Int(unsigned* v) { if (mode == 2) ReadInt(v); else WriteInt(v); }
    void Id(unsigned __int64* v) { if (mode == 2) ReadId(v); else WriteId(v); }
    void Text(void** v) { if (mode == 2) ReadString(v); else WriteString(v); }
    void Address(void* v) { if (mode == 2) ReadAddress(v); else WriteAddress(v); }
};
struct Player {
    char data[0x2c];
    void Write(Stream*);
    void Read(Stream*);
};
struct Team {
    unsigned value;
    Team(unsigned v) { Set(v); }
    void Set(unsigned);
};
struct Transaction { char pad[0xd0]; void Serialize(Stream*); };
struct GameStateTransaction : Transaction {
    unsigned type, codeA, codeB, reserved;
    unsigned __int64 id;
    void *text1, *text2;
    unsigned __int64 payload, items[3];
    Player player;
    unsigned respawnCount;
    Team respawnTeam, winTeam;
    unsigned winReason, gamephase, roundCount;
    unsigned lastLineage, lastCorp;
    unsigned botA, botB;
    unsigned char botFlag;
    unsigned botIndex;
    unsigned __int64 times[2];
    unsigned phaseStart, identifier;
    unsigned char flag;
    bool active, roundReset, complete;
    unsigned count;
    char address1[0x50], address2[0x50];
    bool present;
    void Serialize(Stream*);
};
// FUNCTION: 0069f550
void GameStateTransaction::Serialize(Stream* s) {
    Transaction::Serialize(s);
    s->Type(&type);
    switch (type) {
    case 12:
    case 17:
        s->Byte(&flag);
        return;
    case 0:
        s->Bool(&active);
        s->Int(&identifier);
        return;
    case 1:
        s->Id(&id);
        s->Text(&text1);
        s->Text(&text2);
        s->Buffer(&payload);
        return;
    case 5:
        s->Buffer(&payload);
        return;
    case 15:
        s->Int(&count);
        s->Address(address1);
        s->Address(address2);
        s->Bool(&present);
        return;
    case 14:
        for (int i = 0; i < 3; ++i) s->Buffer(items + i);
        return;
    case 2:
        s->CodeA(&codeA);
        return;
    case 3:
        s->CodeB(&codeB);
        return;
    case 4:
        if (s->mode == 3) player.Write(s);
        else player.Read(s);
        return;
    case 6:
        if (s->mode == 3) {
            unsigned team = respawnTeam.value;
            if (team > 2) team = 2;
            s->Bits(L"respawnTeam", &team, 2);
        } else {
            unsigned team = 2;
            s->Bits(L"respawnTeam", &team, 2);
            if (team == 2) {
                respawnTeam = Team(255);
            }
        }
        s->Bits(L"respawnCount", &respawnCount, 5);
        return;
    case 13:
        s->Bits(L"lastGameLineageVictories", &lastLineage, 3);
        s->Bits(L"lastGameCorpVictories", &lastCorp, 3);
        return;
    case 7:
        if (s->mode == 3) {
            unsigned team = winTeam.value;
            if (team > 2) team = 2;
            s->Bits(L"winTeam", &team, 2);
        } else {
            unsigned team;
            s->Bits(L"winTeam", &team, 2);
            if (team == 2) {
                winTeam = Team(255);
            } else {
                winTeam = Team(team);
            }
        }
        s->Bits(L"winReason", &winReason, 4);
        return;
    case 8:
        s->Bits(L"gamephase", &gamephase, 4);
        s->Time(L"phaseStartTime", &phaseStart);
        s->Flag(L"roundReset", &roundReset);
        s->Bits(L"roundCount", &roundCount, 4);
        return;
    case 10:
        s->Index(L"botIndex", &botIndex, 2);
        s->BotA(&botA);
        return;
    case 11:
        s->Index(L"botIndex", &botIndex, 2);
        s->BotB(&botB);
        return;
    case 19:
        s->Index(L"botIndex", &botIndex, 2);
        s->Byte(&botFlag);
        break;
    case 9: {
        unsigned __int64 t;
        if (s->mode == 2) {
            s->Read64(&t, 64);
            times[0] = t;
            s->Read64(&t, 64);
            times[1] = t;
        } else {
            t = times[0];
            s->Write64(&t, 64);
            t = times[1];
            s->Write64(&t, 64);
        }
        return;
    }
    case 18:
        s->Bool(&complete);
        return;
    }
}
