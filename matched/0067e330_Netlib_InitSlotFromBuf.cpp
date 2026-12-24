// STATUS: MATCH
// DOES: [Network] Takes over an arrived message of the game and notes its kind, size, sender and time.
// NAME: PCNetwork::ReceivedMessage::Init
namespace Netlib {
struct Name { char reserved[0x44]; };
struct Index { unsigned value; };
struct Address : Name, Index {
    unsigned GetIndex() const { return static_cast<const Index*>(this)->value; }
};
struct Buffer {
    char reserved[0x68];
    Address address;
    unsigned char* data;
    int size, capacity;
};
extern unsigned Timer_GetMilliseconds();
extern unsigned g_sequence;
struct Slot {
    char reserved[12];
    volatile bool flag;
    char gap[0x3f];
    unsigned index;
    unsigned char type;
    int size, capacity;
    unsigned char* payload;
    unsigned char* storage;
    unsigned time, id;
    void InitFromBuf(Buffer*);
};

// FUNCTION: 0067e330
void Slot::InitFromBuf(Buffer* buf) {
    unsigned char* p = buf->data;
    int n = buf->size;
    int cap = buf->capacity;
    payload = p + 1;
    size = n - 1;
    capacity = cap - 1;
    buf->data = 0;
    storage = p;
    type = *p;
    time = Timer_GetMilliseconds();
    index = buf->address.GetIndex();
    flag = false;
    id = g_sequence++;
}
}
