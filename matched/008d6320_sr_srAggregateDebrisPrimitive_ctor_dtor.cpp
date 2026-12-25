// STATUS: MATCH
// NAME: sr::srAggregateDebrisPrimitive::~srAggregateDebrisPrimitive
// DOES: [Rendering] Destroys an object of the class sr::srAggregateDebrisPrimitive: sets the vtable and frees the memory that the pointer at offset 0xf0 refers to, then runs the destructor of the base class.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct srAggregatePrimitive {
    virtual ~srAggregatePrimitive() throw();
    char pad_4[0xf0 - 4];
};
namespace sr {
struct srAggregateDebrisPrimitive : ::srAggregatePrimitive {
    virtual ~srAggregateDebrisPrimitive() throw();
    Buf buffer;
};
}
// FUNCTION: 008d6320
sr::srAggregateDebrisPrimitive::~srAggregateDebrisPrimitive() throw()
{
}
