// STATUS: MATCH twin of 00469e40
// FUNCTION: 00469f40
// FLAGS: /O2 /Gy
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
