// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a sound out of the list of its playing id and checks whether the id is finished.
// NAME: Wwise::PlayingMgr_RemoveSound
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);

namespace Wwise {

struct List {
    void Call995200(int arg);
};

struct Entry {
    Entry* m_next;
    int pad4;
    int m_key;
    int padc;
    List m_list;
};

struct Registry {
    int pad0;
    Entry* m_head;
    char pad8[0x1c];
    CRITICAL_SECTION m_cs;

    void Call995b30(int key, List* list);
    void Registry_RemoveLocked(int key, int arg);
};

// FUNCTION: 00995c30
void Registry::Registry_RemoveLocked(int key, int arg) {
    EnterCriticalSection(&m_cs);
    Entry* p = m_head;
    while (p) {
        if (p->m_key == key) {
            List* list = &p->m_list;
            if (list) {
                list->Call995200(arg);
                Call995b30(key, list);
            }
            break;
        }
        p = p->m_next;
    }
    LeaveCriticalSection(&m_cs);
}

} // namespace Wwise
