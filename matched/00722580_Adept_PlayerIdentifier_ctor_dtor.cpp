// STATUS: MATCH
// DOES: [Economy] Handles the message that a purchase of the player is finished.
// NAME: NetHandle_PurchaseCompleted
struct Hd {
    unsigned lo, hi;
    Hd() : lo(0), hi(0x80000000) {}
};
struct IdData {
    char name[64];
    int pad_44;
    Hd key;                     // +0x48
    IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
    virtual void v0();
    PlayerIdentifier() {}
};

struct Stream {
    int pad_0;
    int mode;
    void Read(PlayerIdentifier* p);                         // 0x67a080
    void Write(PlayerIdentifier* p);                        // 0x67a060
};

struct Player { void Apply(); };
struct PlayerList { Player* Find(PlayerIdentifier* id); };  // 0x4ec640
extern PlayerList* g_players;   // 0x1279074

// FUNCTION: 00722580
void ApplyPlayerMessage(void*, int, Stream* stream) {
    PlayerIdentifier id;
    if (stream->mode == 2) stream->Read(&id);
    else stream->Write(&id);
    Player* player = g_players->Find(&id);
    if (player) player->Apply();
}
