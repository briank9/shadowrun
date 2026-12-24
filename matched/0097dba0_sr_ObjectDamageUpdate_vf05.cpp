// STATUS: MATCH
// DOES: [Network] Notes that the health of an object was sent to a player.
// NAME: sr::ObjectDamageUpdate::OnSent
struct Index {
    unsigned lo, hi;
    bool operator==(const Index& rhs) const {
        return lo == rhs.lo && hi == rhs.hi;
    }
};
struct Moniker { char pad[0x48]; };
struct PlayerId : Moniker, Index {};
struct Player { char pad[0x48]; PlayerId id; PlayerId* GetId() { return &id; } };
struct Data {
    double time;
    char pad[0x48];
    int slot;
    char pad2[0x20];
    Player* player;
};
struct Source { char pad[0x48]; int id; };
namespace sr {
struct ObjectDamageUpdate {
    char pad[10];
    bool special;
    char pad2[0x4d];
    Index id;
    char pad3[0x10];
    bool flags[32];
    double times[32];
    char pad4[0x58];
    int ids[40];
    unsigned counts[32];
    unsigned& Count(int slot) { return counts[slot]; }
    void vf05(int, Source*, Data*);
};

// FUNCTION: 0097dba0
void ObjectDamageUpdate::vf05(int, Source* source, Data* data) {
    ++Count(data->slot);
    unsigned threshold = 3;
    if (special && id == *data->player->GetId()) threshold = 5;
    if (counts[data->slot] >= threshold) flags[data->slot] = true;
    times[data->slot] = data->time;
    ids[data->slot] = source->id;
}
}
