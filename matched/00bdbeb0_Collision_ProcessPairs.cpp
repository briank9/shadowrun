// STATUS: MATCH
// DOES: [Physics] Goes through new pairs of near objects and, where the filter allows it, tells the function for the two kinds of objects.
// NAME: hkTypedBroadPhaseDispatcher_AddPairs
struct Body {
    int data;
    signed char type;
    signed char offset;
    char* Owner() { return reinterpret_cast<char*>(this) + offset; }
};
struct Pair { Body* a; Body* b; };
struct Result { char ok; };
struct Filter {
    virtual void vf00();
    virtual Result Allow(char*, char*);
};
struct Handler {
    virtual void vf00();
    virtual void vf01();
    virtual void Process(Pair*);
};
struct Collision {
    Handler* handlers[8][8];
    void ProcessPairs(Pair*, int, Filter*);
};

// FUNCTION: 00bdbeb0
void Collision::ProcessPairs(Pair* pairs, int count, Filter* filter) {
    for (; --count >= 0; ++pairs) {
        char* a = pairs->a->Owner();
        char* b = pairs->b->Owner();
        if (filter->Allow(a, b).ok) {
            Body* first = pairs->a;
            Body* second = pairs->b;
            handlers[first->type][second->type]->Process(pairs);
        }
    }
}
