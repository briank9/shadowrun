// STATUS: MATCH (first body store volatile keeps the vptr store first)
// NAME: gaia::AIBlackboard::AIBlackboard
// DOES: [AI] Creates an object of the class gaia::AIBlackboard: sets the 32-bit values at offsets 0xc, 0x10 and 0x14 of the object to zero, stores the given value at offset 4 of the object.
namespace gaia {
struct AIBlackboard {
    void* owner;
    char pad_0[4];
    void* vec_begin;
    void* vec_end;
    void* vec_capacity;
    AIBlackboard(void* o);
    virtual ~AIBlackboard() {}
};
}

// FUNCTION: 005f8740
gaia::AIBlackboard::AIBlackboard(void* o)
{
    *(void* volatile*)&this->vec_begin = 0;
    this->vec_end = 0;
    this->vec_capacity = 0;
    this->owner = o;
}
