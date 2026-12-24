// STATUS: MATCH
// DOES: [Menus] Passes button presses and focus changes on a private match page on to the functions that handle them.
// NAME: CPrivateMatchBase::HandleMessage
struct Notify {
    unsigned id;
    void* source;
    void* target;
    void* data;
};
struct Message {
    unsigned size, id;
    int handled;
    unsigned bytes;
    Notify* notify;
};
struct CPrivateMatchBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int OnChanged(void*, void*, int&);
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual int OnAction(void*, void*, int&);
    int vf01(Message*);
};

// FUNCTION: 0040aa30
int CPrivateMatchBase::vf01(Message* message) {
    if (message->id == 14) {
        Notify* n = message->notify;
        if (n->id == 2) {
            void* data = n->data;
            return OnChanged(n->source, data, message->handled);
        }
    }
    if (message->id == 14) {
        Notify* n = message->notify;
        if (n->id == 4) {
            void* data = n->data;
            return OnAction(n->source, data, message->handled);
        }
    }
    return 0;
}
