// STATUS: MATCH
// DOES: [Physics] Deleting destructor of the drawable shape for debris: frees its list and the object itself if asked.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct srAggregatePrimitive {
    virtual ~srAggregatePrimitive() throw();
    char pad_4[0xf0 - 4];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }
};
namespace sr {
struct srAggregateDebrisPrimitive : ::srAggregatePrimitive {
    virtual ~srAggregateDebrisPrimitive() throw();
    Buf buffer;
};
}
// FUNCTION: 008d6720 ??_GsrAggregateDebrisPrimitive@sr@@UAEPAXI@Z
sr::srAggregateDebrisPrimitive::~srAggregateDebrisPrimitive() throw()
{
}
