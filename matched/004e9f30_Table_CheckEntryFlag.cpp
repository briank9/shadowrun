// STATUS: MATCH
// DOES: [Teams] Checks whether two teams are enemies.
// NAME: TeamRelations_IsEnemy
struct Entry {
    int pad[4];
    int flag;
};
struct Container {
    int pad;
    Entry* sentinel;
};
struct Iterator {
    Container* owner;
    Entry* current;
    int state;
    bool valid() const { return owner && current != owner->sentinel; }
};
struct Cache {
    Iterator* find(Iterator*, const unsigned& key);
};
extern Cache* cache;
struct Table {
    unsigned id;
    bool fallback(const unsigned*);
    bool check(const unsigned*);
};

// FUNCTION: 004e9f30
bool Table::check(const unsigned* arg) {
    Iterator result;
    Iterator& it = *cache->find(&result, (id << 8) + *arg);
    if (!it.valid())
        return fallback(arg);
    if (it.current->flag != 1)
        return false;
    return true;
}
