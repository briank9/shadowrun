// STATUS: MATCH
// FUNCTION: 00ad0f40
struct Arr {
    int f0;
    void* data;
    int size;
    int cap;
    char buf_10[16];
    Arr* Init();
};
Arr* Arr::Init() {
    data = buf_10;
    size = 0;
    cap = 0x80000001;
    f0 = 0x200;
    return this;
}
