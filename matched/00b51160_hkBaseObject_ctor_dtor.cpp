// STATUS: MATCH
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f2011c (hkBaseObject); used by Serialize_TableOfInts and 1 more function.
// NAME: hkBaseObject_dtor_00b51160
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 00b51160
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
