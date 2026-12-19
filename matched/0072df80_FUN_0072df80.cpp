// FLAGS: /O2 /Gy
extern void* g_heap;
void __stdcall FreeMem(void* p, void* heap);

struct VBase {
    int a, b;
};

struct Base : virtual VBase {
    int data[16];
};

struct Derived : Base {
};

struct Owner {
    void Call(Derived d);
};

struct Node {
    Owner* owner;
    int pad;
    Derived obj;
};

// FUNCTION: 0072df80
void Dispatch(Node* n) {
    n->owner->Call(n->obj);
    FreeMem(n, g_heap);
}
