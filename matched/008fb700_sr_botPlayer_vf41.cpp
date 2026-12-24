// STATUS: MATCH
// DOES: [Bots] Per-frame update of a bot player; gives a new character its first weapon and the abilities of its race.
// NAME: sr::botPlayer::Update
struct Player;
struct Entry;
struct Manager {
    struct Methods {
        void *pad[0xd4/4];
        bool (__thiscall *Ready)(Manager *);
        void (__thiscall *Prepare)(Manager *, Entry *);
        void *pad2[2];
        void (__thiscall *Assign)(Manager *, Entry *, Player *);
    } *methods;
};
extern Manager *manager;
struct Lookup { Entry *Get(); };
struct Base { void vf41(); };
struct Player : Base {
    char pad[0x11c];
    Lookup lookup;
    char pad2[0x562 - 0x11d];
    bool pending, dispatch;
    void vf41();
};

// FUNCTION: 008fb700
void Player::vf41() {
    Base::vf41();
    if (dispatch) {
        dispatch = false;
        Manager *m = manager;
        Entry *item = lookup.Get();
        if (item) {
            if (!m->methods->Ready(m)) m->methods->Prepare(m, item);
            m->methods->Assign(m, item, this);
        }
    }
    if (pending) {
        pending = false;
        dispatch = true;
    }
}
