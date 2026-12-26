// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f64ec0; used by Wwise::SwitchCntr_dtor and 1 more function.
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 009c5f60
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
