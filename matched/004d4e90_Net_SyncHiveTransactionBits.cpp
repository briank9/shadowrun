// STATUS: MATCH
// DOES: [Voice chat] Sends to the network session which local users have muted a given user, where this has changed.
// NAME: Adept::VoiceManager::SendMuteBits
struct Key { int a; };
struct Player { int pad[2]; Key key; };
extern Player* g_players[];

struct HiveData { char pad[0x138]; unsigned bits; };
struct Hive {
    bool Has(Key* k);
    HiveData* Get(Key* k);
    void Submit(void* tx);
};
void* Tx_MakeBits(Key* k, unsigned bits);

struct Unit { char pad[0x50]; int bitIndex; };
struct Entry { char active; char pad[0x6b]; };

struct Net {
    char pad[0x2014];
    int count;
    Entry entries[16];
    void SyncHiveTransactionBits(Hive* hive, Unit* u, unsigned mask);
};

// FUNCTION: 004d4e90
void Net::SyncHiveTransactionBits(Hive* hive, Unit* u, unsigned mask)
{
    unsigned bit = 1 << u->bitIndex;
    for (int i = 0; i < count; ++i) {
        if (entries[i].active) {
            Key* k = &g_players[i]->key;
            if (hive->Has(k)) {
                HiveData* d = hive->Get(k);
                unsigned old = d->bits;
                unsigned nv;
                if (mask & (1 << i))
                    nv = old | bit;
                else
                    nv = old & ~bit;
                if (nv != d->bits)
                    hive->Submit(Tx_MakeBits(k, nv));
            }
        }
    }
}
