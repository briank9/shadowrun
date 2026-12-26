// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099d640
// STATUS: MATCH
// DOES: [Audio] Returns the present state of a state group.
// NAME: Wwise::StateMgr_GetState

struct Val {
    int p0;
    int p4;
    int f8;
    int fc;
};

struct Pair {
    int key;
    Val* val;
};

struct Map {
    int p0;
    int p4;
    Pair* begin;
    Pair* end;
    Val** Find(int key) {
        Pair* it = begin;
        while (it != end) {
            if (it->key == key) break;
            ++it;
        }
        if (it != end) return &it->val;
        return 0;
    }
    int GetField(int key) {
        return (*Find(key))->f8;
    }
};

int (Map::*g_keep)(int) = &Map::GetField;
