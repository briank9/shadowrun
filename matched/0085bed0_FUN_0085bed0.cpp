// STATUS: MATCH
struct V4i {
    int x;
    int y;
    int z;
    int w;
    void Set(int a, int b, int c, int d);
};

// FUNCTION: 0085bed0
void V4i::Set(int a, int b, int c, int d) {
    x = a;
    y = b;
    z = c;
    w = d;
}
