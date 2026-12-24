// STATUS: MATCH
// DOES: [Network] Destroys a network message that carries a message of the game.
// NAME: PCNetwork::WrapperMessage::Destroy
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern "C" __declspec(dllimport) void free(void* p);

namespace PCNetwork {
struct WrapperMessage {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    char pad_4[0xac];
    void* field_b0;
    void vf03();
    virtual ~WrapperMessage() throw() {}
};
}

// FUNCTION: 0067cb20
void PCNetwork::WrapperMessage::vf03()
{
    if (this != 0) {
        void* f = field_b0;
        this->WrapperMessage::~WrapperMessage();
        if (f != 0) {
            Mem_FreeOrRelease(f, DAT_011e86d8);
        }
        free(this);
    }
}
