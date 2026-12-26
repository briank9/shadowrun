// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Changes the number of stops of a gradient, copies the present ones and marks the owner as changed.
// NAME: XuiGradient_ResizeStops
struct Pair {
    int a, b;
    static void* __stdcall operator new[](unsigned);
    static void __stdcall operator delete[](void*);
};
struct Owner { char pad[0x84]; int flags; };
struct Vec8 {
    int size, capacity;
    Pair* data;
    int pad;
    Owner* owner;
    int ResizeCopy(int);
};

// FUNCTION: 00b76a26
int Vec8::ResizeCopy(int n) {
    if (owner) owner->flags |= 1;
    Pair* ptr = new Pair[n];
    if (!ptr) return 0x8007000e;
    for (int i = 0; i < capacity && i < n; ++i)
        ptr[i] = data[i];
    capacity = n;
    delete[] data;
    data = ptr;
    return 0;
}
