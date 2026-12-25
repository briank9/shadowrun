// STATUS: MATCH
// DOES: [Network] Creates a message of the network library and reads it from the received data.
struct WrapperMessage {
    __declspec(dllimport) static void* operator new(unsigned);
    __declspec(dllimport) static void operator delete(void*);
    WrapperMessage(void* messageClass, void* context) throw();
    virtual void f0();
    virtual void Read(void* stream);
    char data[0xbc];
};

struct PipeMessageClass {
    WrapperMessage* vf01(void* stream, void* context);
};

// FUNCTION: 0067c430
WrapperMessage* PipeMessageClass::vf01(void* stream, void* context)
{
    WrapperMessage* message = new WrapperMessage(this, context);
    message->Read(stream);
    return message;
}
