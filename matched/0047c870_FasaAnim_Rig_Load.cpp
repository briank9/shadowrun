// STATUS: MATCH
// DOES: [Animation] Loads a rig, the skeleton data for animations, from a stream.
// NAME: FasaAnim::Rig::Load
struct Archive;
struct Context { int data[3]; int errors; };
struct Finder { int lookup(int, int); };
struct ClassData;
extern int g_rigTable;
extern ClassData* g_nodeClass;
namespace FasaAnim {
struct Node;
Node* createNode(Archive*, Context*, int, ClassData*);
struct ChannelData { void bind(Node*); };
ChannelData* createChannels(int);
struct Resource {
    char data[0x40];
    void loadBase(Archive*, int, Context*);
};
struct Rig : Resource {
    Node* node;
    ChannelData* channels;
    void Load(Archive*, int, Context*);
};

// FUNCTION: 0047c870
void Rig::Load(Archive* archive, int key, Context* ctx) {
    Finder finder;
    loadBase(archive, finder.lookup(key, g_rigTable), ctx);
    if (ctx->errors <= 0) {
        node = createNode(archive, ctx, 4, g_nodeClass);
        channels = createChannels(4);
        channels->bind(node);
    }
}
}
