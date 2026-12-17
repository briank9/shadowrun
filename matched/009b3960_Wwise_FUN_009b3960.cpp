// STATUS: MATCH
// FUNCTION: 0x009b3960
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Item { int a, b, c; };
struct Vec {
    int pad;
    Item* begin;
    Item* end;
    int size() {
        return end - begin;
    }
};
int (Vec::*p_keep)() = &Vec::size;
