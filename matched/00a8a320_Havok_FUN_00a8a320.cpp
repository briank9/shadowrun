// STATUS: MATCH
// DOES: [Physics] Finds the entry with a shape key in a list; returns its place or -1.
// NAME: AgentList_FindByKey_00a8a320
// FUNCTION: 00a8a320
struct Pair8 { int key; int val; };
struct Arr8 {
    char pad_0[0xc];
    Pair8* data;
    int count;
    int IndexOf(int k) const;
};
int Arr8::IndexOf(int k) const {
    int i = 0;
    for (; i < count; i++) {
        if (data[i].key == k) return i;
    }
    return -1;
}
