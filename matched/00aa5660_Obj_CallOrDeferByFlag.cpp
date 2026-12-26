// STATUS: MATCH
// DOES: [Physics] Calls a callback at once, or keeps it for later while the world is locked.
// NAME: hkWorld_queueCallback
struct Callback {
    virtual void f0();
    virtual void f1();
    virtual void Invoke(void* arg);
};
struct Operation {
    unsigned char type;
    Callback* callback;
    void* arg;
};
struct Queue {
    void Add(const Operation& op);
};
struct World {
    char pad[0x78];
    Queue* queue;
    int field7c;
    int locked;
    Callback* CallOrDeferByFlag(Callback* callback, void* arg);
};

// FUNCTION: 00aa5660
Callback* World::CallOrDeferByFlag(Callback* callback, void* arg) {
    if (locked) {
        Operation op;
        op.type = 0x22;
        op.callback = callback;
        op.arg = arg;
        queue->Add(op);
    } else {
        callback->Invoke(arg);
    }
    return callback;
}
