// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a18e0
// STATUS: MATCH
// DOES: [Audio] Sets which listeners hear the given game object; returns 2 when it is not known.
// NAME: Wwise::RegistryMgr_SetActiveListeners

struct Item {
    void Apply(int val);
};

struct Map {
    Item** Find(int key);
};

struct Obj {
    unsigned char pad[0x24];
    Map map;
    int CheckAndApply(int key, int val) {
        if (!key) return 2;
        Item** pp = map.Find(key);
        if (!pp) return 2;
        (*pp)->Apply(val);
        return 1;
    }
};

int (Obj::*g_keep)(int, int) = &Obj::CheckAndApply;
