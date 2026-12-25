// STATUS: MATCH
// NAME: Netlib::Bitstream::~Bitstream
// DOES: [Network] Destroys a message and frees its memory, if it has any.
extern char Netlib_Bitstream_vftable[];
void Net_ReleaseBuffers(void);

namespace Netlib {
struct Bitstream {
    void* vftable;
    int field_04;
    void ctor_dtor(void);
};
}

// FUNCTION: 0065df80
void Netlib::Bitstream::ctor_dtor(void)
{
    vftable = Netlib_Bitstream_vftable;
    if (field_04 != 0) {
        Net_ReleaseBuffers();
    }
}
