// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Draws all children of an element that are shown and not fully transparent.
// NAME: XuiElement_RenderChildren
#include <string.h>
#pragma intrinsic(memset)
struct Data { unsigned fields[2], mode, last; };
struct Message {
    unsigned size, id, flags, dataSize;
    Data* data;
    __declspec(noinline) void init(unsigned message);
    __declspec(noinline) void initData(Data*);
};

void Message::init(unsigned message)
{
    memset(this, 0, sizeof(*this));
    size = sizeof(*this);
    id = message;
}

void Message::initData(Data* value)
{
    init(0);
    data = value;
    dataSize = sizeof(Data);
}

struct Node {
    unsigned handle;
    char pad04[0x10];
    float value;
    Node* first;
    int field1c;
    Node* next;
    char pad24[0xc4];
    int mode;
    unsigned char flags;
    void update();
    long process(Data*);
};
extern void __stdcall notify(unsigned, Message*);

// FUNCTION: 00b8fb48
long Node::process(Data* data)
{
    if (flags & 2)
        update();
    Node* node = first;
    Message msg;
    msg.initData(data);
    while (node) {
        Node* next = node->next;
        if ((node->flags & 1) &&
            (node->value != 0.0f || (node->mode != 1 && (node->mode || data->mode != 1))))
            notify(node->handle, &msg);
        node = next;
    }
    return 0;
}
