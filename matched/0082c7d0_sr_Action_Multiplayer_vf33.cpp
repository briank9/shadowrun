// STATUS: MATCH
// DOES: [Game modes] Mission script action for a match: takes the artifact back to its place, goes on to the next stage of the round or opens a menu.
// NAME: sr::Action_Multiplayer::Execute
struct Service;
struct ServiceVtable {
    void* pad[104];
    void (__thiscall *reset)(Service*);
    void* pad2[49];
    void (__thiscall *dispatch)(Service*, int);
};
struct Service { ServiceVtable* vt; };
extern Service* g_service;
void Scene_ResetOnFlag(int);

namespace gaia {
struct Action {
    char pad[0x50];
    bool done;
    char pad2[7];
    void vf33();
    int CheckStateAndDispatch();
};
}
namespace sr {
struct Action_Multiplayer : gaia::Action {
    int action;
    void vf33();
};

// FUNCTION: 0082c7d0
void Action_Multiplayer::vf33()
{
    Action::vf33();
    if (!done) {
        switch (action) {
        case 1: {
            int state = CheckStateAndDispatch();
            g_service->vt->dispatch(g_service, state);
            break;
        }
        case 2:
            g_service->vt->reset(g_service);
            break;
        case 3:
            Scene_ResetOnFlag(1);
            break;
        }
        done = true;
    }
}
}
