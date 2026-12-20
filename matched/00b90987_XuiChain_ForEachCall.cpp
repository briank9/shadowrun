// FLAGS: /O1 /Gy /EHs-c- /GS-
// FUNCTION: 00b90987
struct Elem_b90987 {
    int pad0;
    void* obj;
};

struct Chain_b90987 {
    int pad0;
    int count;
    Elem_b90987** items;
    int ForEachCall(int a1, int a2);
};

struct Variant_b90987 {
    int type;
    struct Handler* handler;
    int pad[3];
    Variant_b90987();
    ~Variant_b90987();
};

struct Handler {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual int v4(void* obj, int a1, Variant_b90987* v) { return 0; }
    virtual int v5(void* obj, int a1, int a2) { return 0; }
};

int Chain_b90987::ForEachCall(int a1, int a2) {
    Handler localHandler;
    Handler* h = &localHandler;
    int i = 0;
    while (i < count - 1) {
        Variant_b90987 v;
        int hr = h->v4(items[i]->obj, a1, &v);
        if (hr < 0)
            return hr;
        h = v.handler;
        i++;
    }
    return h->v5(items[count - 1]->obj, a1, a2);
}
