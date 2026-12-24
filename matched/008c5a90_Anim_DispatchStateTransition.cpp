// STATUS: MATCH
// DOES: [Animation] Changes the state of the body animation of a character; the same state twice in a row takes its second version.
// NAME: sr::srBipedAnimStateEngine::ChangeState
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* entry, unsigned handle) {
    volatile HandleEntry* source = entry;
    void* object = source->obj;
    unsigned tag = source->tag;
    volatile HandleEntry copy;
    copy.obj = object;
    unsigned expected = handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = expected;
    if (a == b) return copy.obj;
    return 0;
}

struct Owner {
    char pad[0x616];
    bool pending, ready;
};
struct State { char pad[0x34]; int id; };

namespace Anim {
struct AnimStateEngine {
    char pad[0x64];
    State* current;
    char pad68[0x78 - 0x68];
    unsigned handle;
    int CurrentId();
    void vf1C(int id, int arg);
};
}

namespace sr {
struct BipedAnimStateEngine : Anim::AnimStateEngine {
    void DispatchStateTransition(int id, int arg);
};

// FUNCTION: 008c5a90
void BipedAnimStateEngine::DispatchStateTransition(int id, int arg) {
    Owner* owner = (Owner*)ResolveMid(&g_HandleTable[handle & 0xffff], handle);
    if (id == 0x38) {
        if (current && current->id == id && owner->ready)
            owner->pending = true;
    } else if (id == 0x3b) {
        if (CurrentId() == id) id = 0x3d;
    } else if (id == 0x3c) {
        if (CurrentId() == id) id = 0x3e;
    } else if (id == 0x15) {
        if (CurrentId() == id) id = 0x3f;
    } else if (id == 0x16) {
        if (CurrentId() == id) id = 0x40;
    } else if (id == 0x57) {
        if (CurrentId() == id) id = 0x58;
    } else if (id == 0x59) {
        if (CurrentId() == id) id = 0x5a;
    } else if (id == 0x43) {
        if (CurrentId() == id) id = 0x45;
    } else if (id == 0x44) {
        if (CurrentId() == id) id = 0x46;
    } else if (id == 0x17) {
        if (CurrentId() == id) id = 0x41;
    } else if (id == 0x18) {
        if (CurrentId() == id) id = 0x42;
    }
    AnimStateEngine::vf1C(id, arg);
}
}
