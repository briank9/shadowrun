// STATUS: MATCH
// DOES: [Animation] Finds an animation state by its number.
// NAME: Anim::AnimStateEngine::FindState
struct Entry {
    int pad0[10];
    int key;
};
struct Table {
    int pad0[11];
    Entry** arr;
    int count;
    int FindByKeyAt28(int key);
};
// FUNCTION: 004b0660
int Table::FindByKeyAt28(int key) {
    int n = count;
    int i = 0;
    if (0 < n) {
        Entry** p = arr;
        do {
            Entry* e = *p;
            if (e->key == key) {
                return (int)e;
            }
            i = i + 1;
            p = p + 1;
        } while (i < n);
    }
    return 0;
}
