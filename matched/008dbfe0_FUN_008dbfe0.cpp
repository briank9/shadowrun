// STATUS: MATCH
// Stores a vtable pointer, then the argument at +4 (ctor shape, arg via stack).
struct V {
    virtual void f();
    int x;
    V(int v);
};

// FUNCTION: 008dbfe0
V::V(int v) : x(v) {}
