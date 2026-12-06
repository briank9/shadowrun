// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Counters {
    virtual void Dummy();
    int a;
    int b;
    int c;
    int d;
    int pad_14;
    int e;
    int f;
    int g;
    Counters();
};

// FUNCTION: 00b86608
Counters::Counters() {
    int z = 0;
    int o = z + 1;
    c = z;
    a = z;
    b = z;
    f = o;
    e = z;
    g = z;
    d = o;
}
