// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c4b90
// STATUS: MATCH
// DOES: [Audio] Passes an order with two values on to the playing instances of a sound, for one game object or for all (function Queue_ReinsertLocked).
// NAME: Wwise::SoundBase_StopInstancesOfObject
struct Entry {
    char pad0[0x10];
    Entry* next;
    char pad14[0x6c];
    int id;
    void Reinsert(int a, int c, bool d);
};
struct Obj {
    char pad[0xa0];
    Entry* m_head;
    void BroadcastToMatching(int a, int matchId, int c, bool d);
};
void Obj::BroadcastToMatching(int a, int matchId, int c, bool d) {
    bool all = (matchId == 0);
    for (Entry* e = m_head; e; e = e->next) {
        if (all || e->id == matchId) {
            e->Reinsert(a, c, d);
        }
    }
}
