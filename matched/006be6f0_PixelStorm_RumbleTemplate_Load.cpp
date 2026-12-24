// STATUS: MATCH
// DOES: [Effects] Loads settings for the vibration of the controller.
// NAME: PixelStorm::RumbleTemplate::Load
namespace PixelStorm {
struct Key {
    unsigned id;
    Key(unsigned, unsigned);
};
struct Context { int reserved[3], depth; };
extern unsigned table, objectType;
extern void* CreateObject(void*, Context*, unsigned);
struct Resource {
    char reserved[0x40];
    void Load(void*, const Key&, Context*);
};
struct RumbleTemplate : Resource {
    void* left;
    void* right;
    void Load(void*, unsigned, Context*);
};

// FUNCTION: 006be6f0
void RumbleTemplate::Load(void* input, unsigned id, Context* context) {
    Resource::Load(input, Key(id, table), context);
    if (context->depth <= 0) {
        left = CreateObject(input, context, objectType);
        right = CreateObject(input, context, objectType);
    }
}
}
