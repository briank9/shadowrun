// STATUS: MATCH
struct Entry {
    int val;
    int pad[15];
};

struct Obj {
    char pad[0x16a8];
    Entry arr[1];
    int Get(int i);
};

// FUNCTION: 00af7c50
int Obj::Get(int i) {
    return arr[i].val;
}
