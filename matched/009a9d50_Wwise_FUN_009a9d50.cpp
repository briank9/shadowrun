// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes an array entry and moves the later ones forward.
// NAME: AkArray_EraseKeepOrder_009a9d50
struct Elem { int a, b; };
struct Iter { Elem* item; };
struct Vec {
    unsigned int reserved;
    Elem* first;
    Elem* last;
    Iter Erase(Iter& it);
};
// FUNCTION: 009a9d50
Iter Vec::Erase(Iter& it) {
    Elem* dst = it.item;
    Elem* end = last - 1;
    while (dst < end) {
        *dst = *(dst + 1);
        ++dst;
    }
    --last;
    return it;
}
