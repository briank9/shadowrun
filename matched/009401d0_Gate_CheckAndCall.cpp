// STATUS: MATCH
// DOES: [Weapons] Tells whether a character reloads the weapon in hand.
// NAME: sr::Biped::IsReloading
struct Target { bool Invoke(void*); };
struct Source { Target* Get(); };
struct Reference {
    unsigned id;
    void* Resolve();
};
struct Gate {
    char reserved[0x833];
    unsigned char index;
    int unused;
    Reference entries[4];
    Source* GetSource();
    bool CheckAndCall(void*);
};

// FUNCTION: 009401d0
bool Gate::CheckAndCall(void* arg) {
    if (index >= 4)
        return false;
    Target* target = GetSource()->Get();
    void* entry = entries[index].Resolve();
    if (target && entry)
        return target->Invoke(arg);
    return false;
}
