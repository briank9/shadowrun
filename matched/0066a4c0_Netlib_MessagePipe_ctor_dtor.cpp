// STATUS: MATCH
// DOES: [Network] Creates a message pipe with a queue for each direction.
// NAME: Netlib::MessagePipe::MessagePipe
namespace Netlib {
struct MessagePipe;
struct Sender {
    MessagePipe* pipe;
    char pad[0x401c];
    Sender();
    ~Sender();
};
struct Receiver {
    MessagePipe* pipe;
    char pad[0x4010];
    Receiver();
    ~Receiver();
};
struct Base {
    char name[64];
    int id;
    virtual void vf00();
    Base() { name[0] = 0; }
};
struct MessagePipe : Base {
    Sender sender;
    Receiver receiver;
    bool ready;
    virtual void vf00();
    MessagePipe();
};

// FUNCTION: 0066a4c0
MessagePipe::MessagePipe() {
    sender.pipe = this;
    receiver.pipe = this;
    ready = false;
}
}
