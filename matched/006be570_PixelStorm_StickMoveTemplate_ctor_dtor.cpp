// STATUS: MATCH
// DOES: [Effects] Destroys settings for the moving of the sticks.
// NAME: PixelStorm::StickMoveTemplate::~StickMoveTemplate
namespace PixelStorm {
struct Component {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release();
};

struct Base {
    virtual ~Base();
    char pad[0x3c];
};
struct StickMoveTemplate : Base {
    Component* fields[4];
    ~StickMoveTemplate();
};

// FUNCTION: 006be570
StickMoveTemplate::~StickMoveTemplate()
{
    fields[0]->Release();
    fields[1]->Release();
    fields[2]->Release();
    fields[3]->Release();
}
}
