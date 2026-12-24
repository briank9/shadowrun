// STATUS: MATCH
// DOES: [Core] Frees the four data objects of a simulation thread and, when asked, the record that holds them.
// NAME: SimulationThreadData_Delete
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void release();
};
extern void* g_heap;
extern void __stdcall freeMemory(void*, void*);
struct Holder {
    Object *first, *second, *third, *fourth;
    Holder* destroy(unsigned);
};

// FUNCTION: 004048b0
Holder* Holder::destroy(unsigned flags) {
    if (first)
        first->release();
    if (second)
        second->release();
    if (third)
        third->release();
    if (fourth)
        fourth->release();
    if (flags & 1)
        freeMemory(this, g_heap);
    return this;
}
