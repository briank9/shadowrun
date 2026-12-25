// STATUS: MATCH
// NAME: PCNetwork::WrapperMessage::~WrapperMessage
// DOES: [Network] Destroys an object of the class PCNetwork::WrapperMessage: sets the vtable and frees the memory that the pointer at offset 0xb0 refers to.
void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int DAT_011e86d8;

namespace PCNetwork {
struct WrapperMessage {
    virtual ~WrapperMessage();
    char pad_0[0xb0 - 4];
    void* field_b0;
};
}

// FUNCTION: 006797a0
PCNetwork::WrapperMessage::~WrapperMessage()
{
    if (this->field_b0 != 0) {
        Mem_FreeOrRelease(this->field_b0, DAT_011e86d8);
    }
}
