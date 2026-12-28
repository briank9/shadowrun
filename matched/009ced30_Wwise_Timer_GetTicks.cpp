// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes the present clock value for a plug-in, to measure its computing time.
// NAME: Wwise::PluginStats_StartTimer
extern "C" __declspec(dllimport) void __stdcall QueryPerformanceCounter(void* lpCriticalSection);

struct TimerItem {
    char pad[0x10];
    char cs[0x18];
};

struct MapItem {
    int key;
    int pad;
    TimerItem val;
};

struct MapNode {
    MapNode* pNext;
    int pad;
    MapItem item;
};

struct AkMap {
    MapNode* m_pFirst;
    MapItem* AddFirst();
    TimerItem* Exists(int key) {
        for (MapNode* p = m_pFirst; p; p = p->pNext) {
            if (p->item.key == key) return &p->item.val;
        }
        return 0;
    }
    TimerItem* Set(int key) {
        TimerItem* pVal = Exists(key);
        if (!pVal) {
            MapItem* pItem = AddFirst();
            if (pItem) {
                pItem->key = key;
                pVal = &pItem->val;
            }
        }
        return pVal;
    }
};

extern AkMap g_map;

// FUNCTION: 009ced30
void __cdecl Timer_GetTicks(int key) {
    TimerItem* p = g_map.Set(key);
    if (p) {
        QueryPerformanceCounter(p->cs);
    }
}
