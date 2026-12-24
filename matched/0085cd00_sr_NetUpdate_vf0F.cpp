// STATUS: MATCH
// DOES: [Network] Tells whether an update is due for a client: not sent yet, enough time since the last one, and not his own.
// NAME: sr::NetUpdate::IsDue
struct Id { int a, b; };
struct Player { char pad[0x48]; Id id; };
struct Owner { char pad[0x48]; Player player; };
struct Context {
    double time;
    char pad08[0x48];
    int slot;
    char pad54[0x20];
    Owner* owner;
};
extern float g_intervals[][12];
struct NetUpdate {
    char pad[9];
    bool filter;
    char pad0a[0x4e];
    Id id;
    int field60;
    int group;
    char pad68[8];
    bool sent[32];
    double time[32];
    bool vf0F(Context*, int);
};

// FUNCTION: 0085cd00
bool NetUpdate::vf0F(Context* context, int kind)
{
    if (filter) {
        Player* player = &context->owner->player;
        Id* other = player ? &player->id : 0;
        if (id.a == other->a && id.b == other->b)
            return false;
    }
    int slot = context->slot;
    if (!sent[slot] && context->time - time[slot] - g_intervals[group][kind] > -0.05)
        return true;
    return false;
}
