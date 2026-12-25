// STATUS: MATCH
// NAME: sr::srAggregateDebrisPrimitive::Create
// DOES: [Physics] Creates the drawable shape for flying debris (0x100 bytes) in the given memory pool.
struct ClassData;
extern ClassData* g_class;
extern void* Allocate(unsigned size, void* heap);
struct Primitive {
    virtual void Update();
    Primitive(ClassData*) throw();
    int pad[59];
};
struct Debris : Primitive {
    virtual void Update();
    int count, capacity;
    int pad2[2];
    Debris() throw() : Primitive(g_class), count(0), capacity(0) {}
    static void* operator new(unsigned n, void* heap) { return Allocate(n, heap); }
    static void operator delete(void*, void*);
};
// FUNCTION: 008d6350
Debris* CreateDebris(void* heap) {
    return new (heap) Debris;
}
