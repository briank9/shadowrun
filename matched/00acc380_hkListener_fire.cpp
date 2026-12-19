// STATUS: 8.6% LTCG eax-register tail-call to compactSmall
// FLAGS: /O2 /Gy

struct Listener {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02(void* e) = 0;
    virtual void vf03(void* e) = 0;
};

struct SmallArray {
    Listener** m_data;
    unsigned short m_size;
};

static void __declspec(noinline) compactSmall(SmallArray* arr) {
    (void)arr;
}

struct Obj {
    char m_pad00[0x1d0];
    SmallArray m_listeners;
};

struct Event {
    char m_pad00[16];
    Obj* m_obj;
};

// FUNCTION: 00acc380
void __cdecl fire_00acc380(Obj* obj, Event* ev) {
    SmallArray* arr = &obj->m_listeners;
    ev->m_obj = obj;
    for (int i = (int)arr->m_size - 1; i >= 0; --i) {
        if (arr->m_data[i]) {
            arr->m_data[i]->vf02(ev);
        }
    }
    compactSmall(arr);
}
