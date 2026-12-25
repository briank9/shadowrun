// STATUS: MATCH
// NAME: PixelStorm::BakedModule::~BakedModule
// DOES: [Particles] Destroys an effect layer with a fixed shape.
namespace PixelStorm {
struct Layer {
    virtual void Execute();
    char reserved[0x4c];
    ~Layer();
};
struct TableRef { ~TableRef(); };
struct BakedModule : Layer {
    TableRef table;
    ~BakedModule();
};

// FUNCTION: 006b91c0
BakedModule::~BakedModule() {
}
}
