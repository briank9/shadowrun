// STATUS: MATCH
// NAME: sr::SrLocalUser::~SrLocalUser
// DOES: [Audio] Destroys the user of this machine and signs them off from the voice chat.
namespace sr {
struct Base { virtual ~Base(); };
struct SrLocalUser : Base { virtual ~SrLocalUser(); };
struct Manager { void Remove(SrLocalUser*); };
struct State { char pad[0x2d4]; bool disabled; };
extern Manager* g_manager;
extern State* g_state;

// FUNCTION: 0077ba20
SrLocalUser::~SrLocalUser() {
    if (g_manager && !g_state->disabled)
        g_manager->Remove(this);
}
}
