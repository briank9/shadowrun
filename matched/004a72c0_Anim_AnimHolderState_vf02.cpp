// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Saves a state that plays an animation to a file.
// NAME: Anim::AnimHolderState::Save
namespace Anim {
struct Container {
    bool HasEntries();
};
struct Obj24 {
    void Write(void* ar, Container* c);
};
void Wrap_VCall1C_Arg1A(void* ar, char* v);
void Obj_CallVirt1CArg4(void* ar, int* v);
void Obj_CallVirt1CArg4B(void* ar, int* v);
struct AnimState {
    void vf02(void* ar, Container* c);
};
struct AnimHolderState : AnimState {
    char pad_0[0x24];
    Obj24* object_24;
    int field_28;
    char pad_2c;
    char flag_2d;
    char flag_2e;
    char pad_2f;
    int field_30;
    int field_34;
    int field_38;
    void vf02(void* ar, Container* c);
};
}

// FUNCTION: 004a72c0
void Anim::AnimHolderState::vf02(void* ar, Container* c) {
    AnimState::vf02(ar, c);
    if (c->HasEntries())
        return;
    Obj24* obj = object_24;
    if (obj != 0) {
        char one = 1;
        Wrap_VCall1C_Arg1A(ar, &one);
        obj->Write(ar, c);
        if (c->HasEntries())
            return;
    } else {
        char zero = 0;
        Wrap_VCall1C_Arg1A(ar, &zero);
    }
    {
    int val = field_28;
    Obj_CallVirt1CArg4(ar, &val);
    }
    Wrap_VCall1C_Arg1A(ar, &flag_2d);
    Wrap_VCall1C_Arg1A(ar, &flag_2e);
    Obj_CallVirt1CArg4B(ar, &field_30);
    Obj_CallVirt1CArg4B(ar, &field_34);
    Obj_CallVirt1CArg4B(ar, &field_38);
}
