// STATUS: MATCH
// DOES: [Reflection] Fills a table with the objects of a list and their classes.
// NAME: hkVersion_BuildClassTable
struct PairList {
    int* data;
    int count;
};

struct PairObj {
    void Reset();
    void Insert(int key, int value);
    PairObj* Rebuild(PairList* pl);
};

// FUNCTION: 00a98820
PairObj* PairObj::Rebuild(PairList* pl)
{
    Reset();
    int i = 0;
    if (0 < pl->count) {
        do {
            Insert(pl->data[i * 2], pl->data[i * 2 + 1]);
            i = i + 1;
        } while (i < pl->count);
    }
    return this;
}
