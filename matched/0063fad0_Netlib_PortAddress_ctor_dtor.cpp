// STATUS: MATCH
// DOES: [Network] Creates the message with which the host tells its clock time.
// NAME: Netlib::DyconetTimeSyncResponseMessage::DyconetTimeSyncResponseMessage_Fill
extern int messageId;
extern void *portMethods, *baseMethods, *derivedMethods;
struct Pair {
    int lo, hi;
    void Clear() { lo = 0; hi = 0x80000000; }
    void Copy(const Pair &p) { lo = p.lo; hi = p.hi; }
};
#pragma pack(push, 2)
struct Address { __int64 data; short port; };
#pragma pack(pop)
struct Port {
    void *methods;
    char name[64];
    void Init() { name[0] = 0; methods = &portMethods; }
};
struct Message {
    void *methods;
    int id;
    Pair source, destination;
    Port port;
    unsigned marker;
    Pair sequence;
    Address address;
    __declspec(align(8)) Pair first, second;
    Message(const Address *, const Pair *, const Pair *);
};

// FUNCTION: 0063fad0
Message::Message(const Address *addr, const Pair *a, const Pair *b) {
    id = messageId;
    source.Clear();
    destination.Clear();
    port.Init();
    marker = 0x80000000;
    sequence.Clear();
    methods = &baseMethods;
    address = *addr;
    methods = &derivedMethods;
    first.Copy(*a);
    second.Copy(*b);
}
