// STATUS: 65.0% vptr store (literal 0xf5d494 in original, first statement) gets placed after the buffer load and the base dtor call gets a vptr reset; same issue as 007e5800
extern void* g_free_tag_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

namespace sr {
struct srAggregatePrimitive {
    virtual void vf0() throw();
    void ctor_dtor() throw();
    char pad_4[0xec];
};

struct srAggregateDebrisPrimitive : srAggregatePrimitive {
    virtual void vf0() throw();
    void* field_f0;
    virtual ~srAggregateDebrisPrimitive() throw();
};
}

// FUNCTION: 008d6320
sr::srAggregateDebrisPrimitive::~srAggregateDebrisPrimitive() throw()
{
    if (field_f0 != 0) {
        Mem_FreeOrRelease(field_f0, g_free_tag_11e86d8);
    }
    srAggregatePrimitive::ctor_dtor();
}
