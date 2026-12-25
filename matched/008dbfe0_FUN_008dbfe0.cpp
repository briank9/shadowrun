// STATUS: MATCH
// NAME: sr::ObjectApplyCallback::ObjectApplyCallback
// DOES: [Core] Creates an object of the class sr::ObjectApplyCallback: stores the given value at offset 4 of the object.
// Stores a vtable pointer, then the argument at +4 (ctor shape, arg via stack).
struct V {
    virtual void f();
    int x;
    V(int v);
};

// FUNCTION: 008dbfe0
V::V(int v) : x(v) {}
