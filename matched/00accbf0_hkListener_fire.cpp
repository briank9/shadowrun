// STATUS: 17.1% LTCG eax-register tail-call to compactInt
// FLAGS: /O2 /Gy

struct Listener {
    virtual void vf00() = 0;
    virtual void vf01(void* obj, void* ev) = 0;
};

struct IntArray {
    Listener** m_data;
    int m_size;
};

static void __declspec(noinline) compactInt(IntArray* arr) {
    (void)arr;
}

struct Obj {
    char m_pad00[340];
    IntArray m_listeners;
};

// FUNCTION: 00accbf0
void __cdecl fire_00accbf0(Obj* obj, void* ev) {
    IntArray* arr = &obj->m_listeners;
    for (int i = arr->m_size - 1; i >= 0; --i) {
        if (arr->m_data[i]) {
            arr->m_data[i]->vf01(obj, ev);
        }
    }
    compactInt(arr);
}
