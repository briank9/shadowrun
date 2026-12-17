// STATUS: MATCH
struct Entry {
    int val;
    int pad[15];
};

struct Obj {
    char pad[0x16b4];
    Entry arr[1];
    int Get(int i);
};

// FUNCTION: 00af6410
int Obj::Get(int i) {
    return arr[i].val;
}
