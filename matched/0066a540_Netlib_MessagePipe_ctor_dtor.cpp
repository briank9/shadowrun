// STATUS: MATCH
namespace Netlib {
struct Queue { char data[0x4020]; ~Queue(); };
struct Endpoint { ~Endpoint(); };
struct MessagePipe {
    virtual ~MessagePipe();
    char pad[0x44];
    Queue queue;
    Endpoint endpoint;
};

// FUNCTION: 0066a540
MessagePipe::~MessagePipe() {}
}
