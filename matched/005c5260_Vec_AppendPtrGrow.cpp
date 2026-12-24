// STATUS: MATCH
// DOES: [AI] Drops the note about an opponent: tells the senses of the AI and puts it with the notes to be deleted in the next step.
// NAME: gaia::MoverAI::RetireThreat
struct Listener {
    virtual void v0();
    virtual void v1();
    virtual void notify();
};
struct PtrVector {
    int allocator;
    void **first, **last, **end;
    struct iterator {
        void** pos;
        iterator(void** p) : pos(p) {}
    };
    iterator getEnd() { return iterator(last); }
    void insert(iterator, unsigned, void* const&);
    unsigned size() const { return first == 0 ? 0 : last - first; }
    unsigned capacity() const { return first == 0 ? 0 : end - first; }
    void push_back(void* const& p) {
        if (size() < capacity()) {
            void** pos = last;
            *pos = p;
            last = pos + 1;
        } else
            insert(getEnd(), 1, p);
    }
};
struct Owner {
    char pad[0x184];
    Listener* listener;
    char pad1[0xc0];
    PtrVector entries;
    void append(void*);
};

// FUNCTION: 005c5260
void Owner::append(void* item) {
    listener->notify();
    entries.push_back(item);
}
