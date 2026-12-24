// STATUS: MATCH
// DOES: [Teams] Checks whether two teams are friends.
// NAME: TeamRelations_IsAlly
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
    bool fallbackTypeTwo(const unsigned*);
    bool isTypeTwo(const unsigned*);
};

// FUNCTION: 004e9f90
bool Table::isTypeTwo(const unsigned* arg) {
    Iterator result;
    Iterator& it = *cache->find(&result, (id << 8) + *arg);
    if (!it.valid())
        return fallbackTypeTwo(arg);
    if (it.current->flag != 2)
        return false;
    return true;
}
