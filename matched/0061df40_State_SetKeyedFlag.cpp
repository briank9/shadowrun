// STATUS: MATCH
// DOES: [Physics] Lets the physics move one body of a ragdoll and gives it the collision filter of its bone.
// NAME: Havok::RagDoll::MakeBodyDynamicForBone
struct Entry;
struct Manager { void Notify(Entry*, int, int); };
struct Entry {
    char pad[8];
    Manager* manager;
    char pad2[0x1e];
    short type;
    unsigned key;
    char pad3[0x78];
    char state;
    void Reset(int, int, int);
};
struct Info { char pad[0x10]; unsigned short id; };
struct State {
    char pad[0xd8];
    Info* info;
    char pad2[0x20];
    unsigned* low;
    int field100;
    unsigned* high;
    char pad3[8];
    unsigned flags;
    void SetKeyedFlag(Entry*, int);
};

// FUNCTION: 0061df40
void State::SetKeyedFlag(Entry* e, int i) {
    unsigned key = (info->id << 6) | high[i];
    key = (key << 5) | low[i];
    key = (key << 5) | flags;
    if (e->state != 6 && e->type == 4 && e->key == key)
        return;
    e->Reset(1, 1, 0);
    e->type = 4;
    e->key = key;
    if (e->manager) e->manager->Notify(e, 0, 1);
}
