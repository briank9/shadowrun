// STATUS: MATCH
// DOES: [Camera] Probably: blends the view of the first game camera to a given one over the time set in the mission script action.
// NAME: sr::Action_Cinema::BlendCamera
struct Type { bool Matches(unsigned); };
struct Target {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Notify(void*, float);
    int reserved;
    Type* type;
};
struct Source { Target* Get(); };
struct List {
    char reserved[0x108];
    int count, capacity;
    Source* source;
};
struct Manager { List* Lookup(const unsigned&); };
extern Manager* g_manager;
extern unsigned g_type;
struct Forwarder {
    char reserved[0x88];
    float value;
    void ForwardIfEnabled(void*);
};

// FUNCTION: 0082ed10
void Forwarder::ForwardIfEnabled(void* data) {
    if (data) {
        List* list = g_manager->Lookup(0);
        if (list && list->count > 0) {
            Target* target = list->source->Get();
            if (target && target->type->Matches(g_type))
                target->Notify(data, value);
        }
    }
}
