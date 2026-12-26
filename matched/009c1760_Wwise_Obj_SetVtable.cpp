// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f62e0c; used by Wwise_Obj_DestructorDelete and 7 more functions.
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 009c1760
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
