// STATUS: MATCH
struct Entry {
    int val;
    int pad[15];
};

struct Obj {
    char pad[0x16bc];
    Entry arr[1];
    int Get(int i);
};

// FUNCTION: 00af6430
int Obj::Get(int i) {
    return arr[i].val;
}
