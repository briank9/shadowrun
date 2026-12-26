// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: AkArray_EraseSwap_0099d1e0
struct Elem { int a, b; };
struct Iter { Elem* item; };
struct Vec {
    unsigned int reserved;
    Elem* first;
    Elem* last;
    Iter EraseSwap(Iter& it);
};
// FUNCTION: 0099d1e0
Iter Vec::EraseSwap(Iter& it) {
    if ((unsigned int)(last - first) > 1) {
        *it.item = *(last - 1);
    }
    --last;
    return it;
}
