// FUNCTION: 0x006c1240
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct EntryVal {
    void* lookup();
};

struct MapNode {
    char m_pad[0x18];
    EntryVal m_val;
};

struct MapContainer {
    int m_pad0;
    MapNode* m_end;
    int m_pad8;
    char m_cs[0x18];
    void* m_event;
};

extern MapContainer* g_map0127795c;

struct MapGuard {
    MapContainer* m_map;
    MapNode* m_node;
    MapGuard(MapContainer* m, const void* key);
    ~MapGuard() {
        SetEvent(&m_map->m_event);
        LeaveCriticalSection(m_map->m_cs);
    }
};

void* FUN_006c1240(const void* key) {
    MapGuard g(g_map0127795c, key);
    if (g.m_node != g.m_map->m_end) {
        void* res = g.m_node->m_val.lookup();
        if (res != 0) {
            return res;
        }
    }
    return 0;
}
