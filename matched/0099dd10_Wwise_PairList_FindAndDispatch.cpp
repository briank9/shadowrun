// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099dd10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters a sound object into the list of those that follow a state group; returns 20 when the group is unknown.
// NAME: Wwise::StateMgr_AddMember

struct Sub {
    void Action(int param);
};

struct Target {
    int pad[7];
    Sub sub;
};

struct MapStruct {
    int key;
    Target* item;
};

struct KeyArray {
    int f0;
    int f4;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    Target** Exists(int in_Key) {
        MapStruct* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == in_Key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->item : 0;
    }

    long Dispatch(int key, int param);
};

long KeyArray::Dispatch(int key, int param) {
    Target** pp = Exists(key);
    if (pp) {
        (*pp)->sub.Action(param);
        return 1;
    }
    return 0x14;
}
