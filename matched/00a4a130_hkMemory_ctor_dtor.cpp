// STATUS: MATCH
// DOES: [Core] Destructor with nothing to clean up: sets the vtable back to 00fca534 (hkMemory); used by CustomMemory::~CustomMemory and 2 more functions.
// NAME: hkMemory_dtor
extern char g_vftable_IO_Stream[];

namespace IO {
struct Stream {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 00a4a130
void IO::Stream::ctor_dtor()
{
    this->vftable = (void*)g_vftable_IO_Stream;
}
