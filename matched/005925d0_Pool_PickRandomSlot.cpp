// STATUS: MATCH
// DOES: [Bots] Picks a random free name for a bot.
// NAME: gaia::gaiaGameType::PickBotName
struct Slot;
extern Slot g_defaultSlot;
int Rand_NextWord();

struct Pool {
    int pad_0[0x34 / 4];
    Slot** begin;
    Slot** end;
    int Count() const { return !begin ? 0 : end - begin; }
    Slot* AllocFreeSlot(int index);
};

struct Owner {
    int pad_0[0x128 / 4];
    Pool* pool;
    Slot* PickRandomSlot();
};

// FUNCTION: 005925d0
Slot* Owner::PickRandomSlot()
{
    Pool* p = pool;
    if (!p)
        return &g_defaultSlot;
    // A configured pool is expected to contain at least one slot.
    int count = p->Count();
    return p->AllocFreeSlot(Rand_NextWord() % count);
}
