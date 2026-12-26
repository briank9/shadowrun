// STATUS: MATCH
// DOES: [Physics] Adds a pair of corner numbers to the list of up to 8 contact points; returns its place, or -1 when it is full or the pair is there already.
// NAME: hkGskManifold_addPoint
struct Flag { char value; };
struct List {
    int slots[8];
    unsigned char flag, count;
    Flag Contains(const int* value);
    int Add(int, int, const int* value);
};
// FUNCTION: 00a94d10
int List::Add(int, int, const int* value) {
    unsigned char old = count;
    if (old > 8) return -1;
    if (Contains(value).value) return -1;
    const int index = old;
    if (index < 8) {
        slots[index] = *value;
        ++count;
        return index;
    }
    return -1;
}
