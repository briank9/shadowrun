// STATUS: MATCH
// DOES: [Physics] Calls the function for a changed filter of the agent of a pair, when its kind has one.
// NAME: hkAgentNnMachine_UpdateFilterOfAgent
struct Pair {
    unsigned char type;
    unsigned char index;
    char pad[0x12];
    void* a;
    void* b;
};
struct Context;
typedef void (*Callback)(Pair*, void*, void*, void*, Context*, void*);

struct Slot {
    Callback call;
    char pad[0x3c];
};
struct Dispatcher {
    char pad[0x16b8];
    Slot slots[256];
};
struct Context {
    Dispatcher* dispatcher;
};

// FUNCTION: 00b175a0
void Collision_DispatchByShapeType(Pair* pair, Context* context, void* output)
{
    void* data;
    switch (pair->type) {
    case 2:
    case 6:
        data = (char*)pair + 0x20;
        break;
    case 4:
        data = (char*)pair + 0x30;
        break;
    default:
        return;
    }
    Callback callback = context->dispatcher->slots[pair->index].call;
    if (callback)
        callback(pair, data, pair->a, pair->b, context, output);
}
