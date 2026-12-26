// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00995ca0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Counts one waiting order less for a playing number and removes the number when nothing is left of it.
// NAME: Wwise::PlayingMgr_RemovePendingAction
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
struct Entry {
    char pad[0x20];
    int refCount;
};
struct Node {
    Node* next;
    int pad4;
    int key;
    int padC;
    Entry entry;
};
struct Registry {
    int pad0;
    Node* m_head;
    char pad8[0x1c];
    char m_lock[0x18];
    void DispatchToListenerEntry(int key, Entry* e);
    Entry* Find(int key) {
        Node* n = m_head;
        while (n) {
            if (n->key == key) {
                return &n->entry;
            }
            n = n->next;
        }
        return 0;
    }
    void UnregisterEntry(int key);
};
void Registry::UnregisterEntry(int key) {
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)m_lock);
    Entry* e = Find(key);
    if (e) {
        e->refCount--;
        DispatchToListenerEntry(key, e);
    }
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)m_lock);
}
