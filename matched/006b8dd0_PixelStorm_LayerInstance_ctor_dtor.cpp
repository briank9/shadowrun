// STATUS: MATCH
// NAME: PixelStorm::LayerInstance::~LayerInstance
// DOES: [Particles] Destroys the common part of a running effect layer.
namespace PixelStorm {
struct InstanceBase {
    virtual void Execute();
    char reserved[0xe0];
    ~InstanceBase();
};
struct TableRef { ~TableRef(); };
struct LayerInstance : InstanceBase {
    TableRef table;
    ~LayerInstance();
};

// FUNCTION: 006b8dd0
LayerInstance::~LayerInstance() {
}
}
