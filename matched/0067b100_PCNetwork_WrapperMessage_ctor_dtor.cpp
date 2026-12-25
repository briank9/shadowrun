// STATUS: MATCH
// NAME: PCNetwork::WrapperMessage::DeletingDestructor
// DOES: [Network] Destroys a message with another message inside and frees its memory if asked to.
// FUNCTION: 0067b100
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__declspec(dllimport) void __cdecl free(void*);
namespace PCNetwork {
struct WrapperMessage {
    virtual ~WrapperMessage() {}
    char pad_4[0xac];
    void* b0;
    WrapperMessage* ctor_dtor(unsigned char flags);
};
}
using namespace PCNetwork;
WrapperMessage* WrapperMessage::ctor_dtor(unsigned char flags)
{
    void* pv = b0;
    this->WrapperMessage::~WrapperMessage();
    if (pv != 0) Mem_FreeOrRelease(pv, g_heap);
    if (flags & 1) free(this);
    return this;
}
