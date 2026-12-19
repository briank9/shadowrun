// FUNCTION: 00b4c100
// FLAGS: /O2 /Gy /EHsc
struct Arr {
    void* data;
    int size;
    unsigned int cap;
    Arr() : data(0), size(0), cap(0x80000000u) {}
};
struct Obj {
    Arr a, b, c, d;
    int tail;
    Obj();
};
Obj::Obj() : tail(0) {}
