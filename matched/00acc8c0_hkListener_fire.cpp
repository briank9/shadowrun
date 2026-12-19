// STATUS: 28.6% LTCG eax-register tail-call to compactInt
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
    char m_pad00[376];
    IntArray m_listeners;
};

struct Event { char m_pad00[16]; void* m_obj; };

// FUNCTION: 00acc8c0
void __cdecl fire_00acc8c0(Obj* obj, Event* ev) {
    ev->m_obj = 0;
    IntArray* arr = &obj->m_listeners;
    for (int i = arr->m_size - 1; i >= 0; --i) {
        if (arr->m_data[i]) {
            arr->m_data[i]->vf02(ev);
        }
    }
    compactInt(arr);
}
