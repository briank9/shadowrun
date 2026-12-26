// STATUS: MATCH
// FUNCTION: 0x009b3960
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the number of entries of 12 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count12_009b3960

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
