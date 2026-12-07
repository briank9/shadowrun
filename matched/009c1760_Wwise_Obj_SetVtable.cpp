// STATUS: MATCH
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
