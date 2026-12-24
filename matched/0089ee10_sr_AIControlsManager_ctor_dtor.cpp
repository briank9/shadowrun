// STATUS: MATCH
// DOES: [Input] Destroys the settings that shape how a stick turns the view and releases their three curves.
// NAME: sr::AIControlsManager::~AIControlsManager
struct Control {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Release();
};
namespace sr {
struct Base {
    char pad[8];
    virtual ~Base();
};
struct AIControlsManager : Base {
    Control* first;
    Control* second;
    Control* third;
    virtual ~AIControlsManager();
};

// FUNCTION: 0089ee10
AIControlsManager::~AIControlsManager() {
    first->Release();
    second->Release();
    third->Release();
}
}
