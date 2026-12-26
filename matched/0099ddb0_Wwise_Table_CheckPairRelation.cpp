// STATUS: MATCH - wrong parameter count (ret N of the original), {from, to} pair by value plus a time
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the time that the change from one state of a group to another takes, for both directions when wanted.
// NAME: Wwise::StateMgr_AddTransition
struct AkPairT99 { unsigned int a, b; AkPairT99(unsigned int f, unsigned int t) : a(f), b(t) {} };
struct AkTransitionList99 { int Add(AkPairT99 t, unsigned int time); };   // 0x99da30
struct Entry99 { char pad_0[0x3c]; AkTransitionList99 m_transitions; };
struct Pair99 { unsigned int key; Entry99* item; };
struct KeyArray99 {
    Pair99* m_pItems;
    Pair99* m_pEnd;

    __forceinline Pair99* FindEx(unsigned int key) {
        Pair99* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Entry99** Exists(unsigned int key) {
        Pair99* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Manager99 {
    int pad_0[2];
    KeyArray99 m_map;
    int AddTransition(unsigned int key, unsigned int from, unsigned int to, unsigned int time, bool shared);
};
// FUNCTION: 0099ddb0
int Manager99::AddTransition(unsigned int key, unsigned int from, unsigned int to, unsigned int time, bool shared) {
    Entry99** pp = m_map.Exists(key);
    if (pp) {
        if (!(*pp)->m_transitions.Add(AkPairT99(from, to), time))
            return 2;
        if (shared && !(*pp)->m_transitions.Add(AkPairT99(to, from), time))
            return 2;
        return 1;
    }
    return 0x14;
}
