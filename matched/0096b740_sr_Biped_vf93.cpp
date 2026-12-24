// STATUS: MATCH
// DOES: [Animation] Follows a strike of the character and notes when it starts and ends.
// NAME: sr::Biped::UpdateStrikeAnimation
namespace sr {
struct HandleEntry { void* object; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
    unsigned h;
    __forceinline void* Get() const {
        volatile HandleEntry* slot = &g_HandleTable[h & 0xffff];
        void* object = slot->object;
        unsigned tag = slot->tag;
        volatile HandleEntry copy;
        copy.object = object;
        unsigned handle = h;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = handle;
        return a == b ? copy.object : 0;
    }
};

struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
struct State {
    char pad[0x2b8];
    double time;
};
struct StateRef {
    State* Get();
};
struct Model {
    char pad[0x9cb];
    unsigned char flag;
};
struct Animation {
    void Dispatch(int);
    void SetState(int, int);
    void Transition(int, int);
    bool IsModePair();
    bool IsStateSeven();
};
struct Biped {
    char pad[0x1c];
    Handle model;
    char pad20[0x78 - 0x20];
    int state;
    char pad7c[0x354 - 0x7c];
    Handle* transitions;
    int field358;
    Handle* actions;
    int field360, index;
    char pad368[0x7fc - 0x368];
    Handle* secondary;
    char pad800[0xbb8 - 0x800];
    bool active;
    char padbb9[0xf90 - 0xbb9];
    StateRef ref;

    int Classify(int);
    void Select(int, int*, int*);
    bool Check(Model*);
    void vf93(int, bool);
};

// FUNCTION: 0096b740
void Biped::vf93(int action, bool start)
{
    Model* m = static_cast<Model*>(model.Get());
    Animation* main = static_cast<Animation*>(actions[index].Get());
    Animation* second = static_cast<Animation*>(secondary[index].Get());
    Animation* transition = static_cast<Animation*>(transitions[index].Get());
    int kind = Classify(1);
    if (kind == 5)
        return;
    State* current = ref.Get();
    if (current)
        current->time = g_clock->time;
    active = false;
    int code, variant;
    Select(kind, &code, &variant);
    if (!main)
        return;
    if (Check(m) && index == 4) {
        main->Dispatch(4);
        return;
    }
    if (!action)
        return;
    if (start) {
        if ((double)m->flag == 0.0)
            main->SetState(0x12, variant);
        else if (state == 7)
            transition->Transition(0x38, 0x2b);
        else if (code >= 1)
            transition->Transition(0x38, code);
        if (second)
            second->SetState(0x12, 1);
    } else {
        main->Dispatch(4);
        if (second) {
            if (index == 3 && (second->IsModePair() || second->IsStateSeven()))
                second->Dispatch(0x41);
            else
                second->Dispatch(4);
        }
    }
}
}
