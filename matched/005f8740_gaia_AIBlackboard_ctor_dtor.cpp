// STATUS: 41.4% vptr store is emitted after the zero stores; original stores the vtable first (ctor ordering not found)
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
    this->vec_begin = 0;
    this->vec_end = 0;
    this->vec_capacity = 0;
    this->owner = o;
}
