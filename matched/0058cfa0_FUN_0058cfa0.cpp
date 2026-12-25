// STATUS: MATCH (automatch: twin of 00585190)
// DOES: [Core] Destructor: sets the vtable and frees the memory that the pointer at offset 8 refers to.
void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int DAT_011e86d8;

namespace PCNetwork {
struct WrapperMessage {
    virtual ~WrapperMessage();
    char pad_0[8 - 4];
    void* field_b0;
};
}

// FUNCTION: 0058cfa0
PCNetwork::WrapperMessage::~WrapperMessage()
{
    if (this->field_b0 != 0) {
        Mem_FreeOrRelease(this->field_b0, DAT_011e86d8);
    }
}
