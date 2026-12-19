// STATUS: 25.7% LTCG eax-register tail-call to compactInt
// FLAGS: /O2 /Gy

struct Listener {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02(void* e) = 0;
    virtual void vf03(void* e) = 0;
};

struct IntArray {
    Listener** m_data;
    int m_size;
};

static void __declspec(noinline) compactInt(IntArray* arr) {
    (void)arr;
}

struct Obj {
    char m_pad00[256];
    IntArray m_listeners;
};

struct Event { int dummy; };

// FUNCTION: 00acc640
void __cdecl fire_00acc640(Obj* obj, Event* ev) {
    IntArray* arr = &obj->m_listeners;
    for (int i = arr->m_size - 1; i >= 0; --i) {
        if (arr->m_data[i]) {
            arr->m_data[i]->vf03(ev);
        }
    }
    compactInt(arr);
}
