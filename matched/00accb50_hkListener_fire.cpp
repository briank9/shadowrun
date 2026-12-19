// STATUS: 14.3% LTCG eax-register tail-call to compactInt
// FLAGS: /O2 /Gy

struct Listener {
    virtual void vf00() = 0;
    virtual void vf01(void* obj) = 0;
};

struct IntArray {
    Listener** m_data;
    int m_size;
};

static void __declspec(noinline) compactInt(IntArray* arr) {
    (void)arr;
}

struct Obj {
    char m_pad00[316];
    IntArray m_listeners;
};

// FUNCTION: 00accb50
void __cdecl fire_00accb50(Obj* obj) {
    IntArray* arr = &obj->m_listeners;
    for (int i = arr->m_size - 1; i >= 0; --i) {
        if (arr->m_data[i]) {
            arr->m_data[i]->vf01(obj);
        }
    }
    compactInt(arr);
}
