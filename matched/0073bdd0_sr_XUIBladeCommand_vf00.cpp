// STATUS: MATCH
// DOES: [Menus] Probably: carries out a menu command about another player: shows the LIVE screens for that player or sends a vote about the player during a match.
// NAME: sr::XUIBladeCommand::Execute
struct Moniker {
    void* vptr;
    char data[64];
    int pad44;
    int keyLo, keyHi;
    Moniker(const Moniker*);                    // 0x429fd0
    bool Match(int lo, int hi);                  // 0x711f40
};
struct LocalUser {
    char pad[8];
    Moniker id;
};
extern LocalUser* g_users[];                     // 0x153cdc0
LocalUser* GetLocalUser(int* slot);              // 0x445b60
void __stdcall SubmitUser(int slot, int lo, int hi); // 0xbbb566
void __stdcall SubmitOther(int slot, int lo, int hi); // 0xbbb560
struct PoolOwner {
    char pad[0x2d4];
    bool enabled;
    void Init(int, int);                        // 0x62fe80
};
extern PoolOwner* g_pool;                       // 0x1279fd8
struct GameConn {
    bool IsStateActive();                       // 0x42c500
    void SendUpdate(Moniker*, Moniker*);        // 0x688ce0
    void NotifyMonikerSlot(Moniker*, Moniker*); // 0x682d90
};
extern GameConn g_conn;                         // 0x193e520
extern int g_state;                             // 0x193e588
extern int g_flag;                              // 0x193f480

struct XUIBladeCommand {
    void* vptr;
    int command;
    int slot;
    int padC;
    Moniker target;
    void vf00();
};

// FUNCTION: 0073bdd0
void XUIBladeCommand::vf00() {
    switch (command) {
    case 0x11: {
        int* index = &slot;
        if (g_users[slot]) {
            Moniker user(&GetLocalUser(index)->id);
            if (user.Match(target.keyLo, target.keyHi) && g_pool->enabled) break;
        }
        SubmitUser(*index, target.keyLo, target.keyHi);
        break;
    }
    case 0x12:
        SubmitOther(slot, target.keyLo, target.keyHi);
        return;
    case 0x21:
        SubmitUser(slot, target.keyLo, target.keyHi);
        return;
    case 0x13:
        g_pool->Init(4, 0);
        return;
    case 0x22:
        if (g_state == 7 && !g_conn.IsStateActive() && g_flag != 1) {
            int* index = &slot;
            if (g_users[slot]) {
                LocalUser* user = GetLocalUser(index);
                g_conn.SendUpdate(&user->id, &target);
                return;
            }
        }
        break;
    case 0x23:
        if (g_state == 7 && !g_conn.IsStateActive() && g_flag != 1) {
            int* index = &slot;
            if (g_users[slot]) {
                LocalUser* user = GetLocalUser(index);
                g_conn.NotifyMonikerSlot(&user->id, &target);
                return;
            }
        }
        break;
    }
}
