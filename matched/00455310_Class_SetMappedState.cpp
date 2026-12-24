// STATUS: MATCH
// DOES: [Menus] Sorts the server list by the clicked column; a second click turns the order around.
// NAME: CDedicatedServerBrowser::SortByColumn
struct StateMgr {
    char pad0[0x38];
    int state;
    bool flag;
    char pad3d[8];
    bool dirty;
};
extern StateMgr* g_stateMgr;   // 0x011e7e34

inline int GetState() { return g_stateMgr ? g_stateMgr->state : 0; }
inline bool GetFlag() { return g_stateMgr ? g_stateMgr->flag : true; }
inline void SetState(int s, bool f) {
    StateMgr* m = g_stateMgr;
    if (m) { m->state = s; m->flag = f; m->dirty = true; }
}

struct MapEntry { int key; int value; };

struct Class {
    char pad0[0x78];
    int keys[6];
    bool SetMappedState(int key);
};

// FUNCTION: 00455310
bool Class::SetMappedState(int key)
{
    MapEntry map[6] = {
        { keys[0], 0 }, { keys[1], 1 }, { keys[2], 2 },
        { keys[3], 4 }, { keys[4], 3 }, { keys[5], 5 },
    };
    int v = 6;
    for (unsigned i = 0; i < 6; i++) {
        if (key == map[i].key) {
            v = map[i].value;
            break;
        }
    }
    if (v == 6) return false;
    bool f = true;
    if (v == GetState())
        f = !GetFlag();
    SetState(v, f);
    return true;
}
