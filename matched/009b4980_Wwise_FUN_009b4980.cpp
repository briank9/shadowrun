// STATUS: 10.4% stack/reg order
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry {
    int key;
    int pad;
    int val;
};
struct Map {
    int f0, f4;
    Entry* end;
    Entry** FindPair(Entry** out, int* key);
    int* Find(int key, int unused);
};
// FUNCTION: 009b4980
int* Map::Find(int key, int unused) {
    Entry* it;
    FindPair(&it, &key);
    if (it == end) {
        return 0;
    }
    return &it->val;
}
