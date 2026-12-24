// STATUS: MATCH
// DOES: [Network] Notes in a message about a shot which player the character that was hit belongs to.
// NAME: NetWeaponCommand_ResolveTargetPlayer
struct Type { bool Is(int); };
extern int category;
struct Info { char pad[0xb0]; int data; };
struct Lookup { Info *Get(); };
struct Entry { char pad[8]; Type *type; char pad2[0xf90 - 12]; Lookup lookup; };
struct Handle { Entry *Resolve(); };
struct RunState {
    int tag;
    bool active;
    char pad[0x48 - 5];
    unsigned key, flags;
    void Copy(int *);
    void Clear() {
        key = 0;
        flags = 0x80000000;
        active = false;
    }
};
struct Owner {
    char pad[0x4c];
    Handle handle;
    char pad2[0x88 - 0x4d];
    bool refresh;
    char pad3[7];
    RunState state;
    bool unused, disabled;
    void Reset();
};

// FUNCTION: 0093c030
void Owner::Reset() {
    state.Clear();
    if (!disabled) {
        Entry *e = handle.Resolve();
        if (e && e->type->Is(category)) {
            Info *info = e->lookup.Get();
            if (info) state.Copy(&info->data);
        }
    }
    refresh = true;
}
