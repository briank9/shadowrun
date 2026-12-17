// STATUS: 12.0% original copies this to eax and zeroes a/b/c via ecx; ours zeroes via eax. Tried zero locals, volatile, this-alias, store orders.
struct Self4549b0 {
    int a;
    int b;
    int c;
    int d;
    Self4549b0* self;
    void Init(int v);
};

// FUNCTION: 004549b0
void Self4549b0::Init(int v) {
    d = v;
    a = 0;
    b = 0;
    c = 0;
    self = this;
}
