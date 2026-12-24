// STATUS: MATCH
// DOES: [AI] Counts the characters the AI knows about that still matter, with two extra conditions if wanted.
// NAME: AI_CountTargets
struct Table {
    bool CheckEntry();
};

struct Entity {
    char pad_0[0x144];
    char key[0x468 - 0x144];
    int state;
    char pad_46c[0x4d4 - 0x46c];
    bool active;
    bool Flag443();
};

#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)

struct Manager {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    V(80) V(81) V(82) V(83) V(84)
    virtual Table* GetTable(void* key);
    char pad_4[0x22c - 4];
    Entity** begin;
    Entity** end;
    int Count(bool needFlag, bool needTable);
};

// FUNCTION: 00773040
int Manager::Count(bool needFlag, bool needTable)
{
    Entity** last = end;
    Entity** it = begin;
    int n = 0;
    for (; it != last; ++it) {
        Entity* e = *it;
        if (!e->active) continue;
        if (e->state > 2) continue;
        if (needFlag && !e->Flag443()) continue;
        if (needTable && !GetTable(e->key)->CheckEntry()) continue;
        n++;
    }
    return n;
}
