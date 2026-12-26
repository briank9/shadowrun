// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Writes all remembered properties back to an element after a transition.
// NAME: XuiTransition_RestoreProperties
struct Resolver;
struct Variant {
    int type;
    Resolver* next;
    int data[3];
};
struct Resolver {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int lookup(int, int, Variant*);
    virtual int read(int, int, Variant*);
};
struct Property { int pad, id; };
struct Chain { int pad, count; Property** links; };
extern void __stdcall init(Variant*);
extern void __stdcall clear(Variant*);
extern void __stdcall finish(int, void*);

static __declspec(noinline) int __stdcall processChain(Chain* chain, int context, int key, Variant* result) {
    struct Root : Resolver { int context; } root;
    root.context = context;
    Resolver* current = &root;
    int i = 0;
    for (; i < chain->count - 1; ++i) {
        Variant temp;
        init(&temp);
        int status = current->lookup(chain->links[i]->id, key, &temp);
        if (status < 0) {
            clear(&temp);
            return status;
        }
        current = temp.next;
        clear(&temp);
    }
    return current->read(chain->links[chain->count - 1]->id, key, result);
}

struct Collection {
    int pad[3], count;
    Chain* chains;
    int* keys;
    Variant* values;
    int tail;
    int process(int);
};

// FUNCTION: 00b90baa ?process@Collection@@QAEHH@Z
int Collection::process(int context) {
    int status = 0;
    for (int i = 0; i < count; ++i) {
        status = processChain(&chains[i], context, keys[i], &values[i]);
        if (status < 0)
            break;
    }
    finish(context, &tail);
    return status;
}
