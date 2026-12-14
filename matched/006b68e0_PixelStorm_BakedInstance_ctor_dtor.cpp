// STATUS: MATCH
namespace PixelStorm {
struct LayerInstance {
    virtual void Execute();
    char reserved[0x11c];
    ~LayerInstance();
};
struct TableRef { ~TableRef(); };
struct BakedInstance : LayerInstance {
    TableRef table;
    ~BakedInstance();
};

// FUNCTION: 006b68e0
BakedInstance::~BakedInstance() {
}
}
