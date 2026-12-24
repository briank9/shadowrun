// STATUS: MATCH
// DOES: [Core] Calls a function for every player that does nothing in this version of the game.
// NAME: GameType_CallEmptyForAllPlayers
struct Player { void Notify(unsigned); };
struct List {
    int Size();
    Player* Get(int);
};
struct Slot { char reserved[0x1c]; List players; };
struct Iterator {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int Count();
    Slot* GetSlot(int);
    void ForEachPlayerSlot(unsigned);
};

// FUNCTION: 00753030
void Iterator::ForEachPlayerSlot(unsigned arg) {
    int count = Count();
    for (int i = 0; i < count; ++i) {
        Slot* slot = GetSlot(i);
        int size = slot->players.Size();
        for (int j = 0; j < size; ++j) {
            Player* player = slot->players.Get(j);
            if (player)
                player->Notify(arg);
        }
    }
}
