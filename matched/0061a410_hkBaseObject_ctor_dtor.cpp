// STATUS: MATCH
// DOES: [Shared] Sets the vtable of the object.
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 0061a410
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
