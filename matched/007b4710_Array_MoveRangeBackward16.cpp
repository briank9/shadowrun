// FUNCTION: 007b4710
// FLAGS: /O2 /Gy /EHsc
struct Item {
    double d;
    float f;
    int pad;
};
Item* __cdecl MoveBackward(Item* first, Item* last, Item* dst) {
    while (last != first) {
        --last;
        --dst;
        dst->d = last->d;
        dst->f = last->f;
    }
    return dst;
}
