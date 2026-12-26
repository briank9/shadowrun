// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f62e0c; used by Wwise_Dtor_SetVtblAndFreeIfFlag and 1 more function.
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 009c65a0
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
