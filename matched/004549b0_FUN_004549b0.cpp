// STATUS: MATCH (returns this)
struct Self4549b0 {
    int a;
    int b;
    int c;
    int d;
    Self4549b0* self;
    Self4549b0* Init(int v);
};

// FUNCTION: 004549b0
Self4549b0* Self4549b0::Init(int v) {
    a = 0;
    b = 0;
    c = 0;
    d = v;
    self = this;
    return this;
}
