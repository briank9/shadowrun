// STATUS: MATCH
// FUNCTION: 00469e40
// FLAGS: /O2 /Gy
// DOES: [Core] Finds a text inside another one and returns a pointer to the place, or null.
// NAME: SharedString_Find_00469e40
struct Iter { void* p; };
struct Map {
    void Inner(Iter* out, const void* key); // 0x469d70
    Iter Find(void* const* key);
};
Iter Map::Find(void* const* key) {
    Iter r;
    volatile int flag = 0;
    Inner(&r, *key);
    return r;
}
