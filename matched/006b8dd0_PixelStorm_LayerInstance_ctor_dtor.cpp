// STATUS: MATCH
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
