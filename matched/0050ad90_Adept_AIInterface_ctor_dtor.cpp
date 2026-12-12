// STATUS: MATCH
namespace Adept {
struct Interface { virtual ~Interface(); };
struct AIInterface : Interface {
    virtual ~AIInterface();
};
struct Manager { void unregisterInterface(AIInterface*); };
extern Manager* g_manager;

// FUNCTION: 0050ad90
AIInterface::~AIInterface() {
    if (g_manager)
        g_manager->unregisterInterface(this);
}
}
