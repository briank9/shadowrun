// STATUS: MATCH
// DOES: [AI] Finds an encounter by its name; returns null for an empty name.
struct Name { bool IsBlank() const; };
struct Registry { void Release(); void* Find(const Name*, bool); };
extern Registry* g_registry;
struct Guard {
    Registry* registry;
    Guard() : registry(0) {}
    ~Guard() { if (registry) registry->Release(); }
};

// FUNCTION: 005bbad0
void* __stdcall Guard_LockedFindHandle(const Name* name) {
    Guard guard;
    if (name->IsBlank())
        return 0;
    return g_registry->Find(name, true);
}
