// STATUS: 16.0% ctor_dtor with ebp frame and saved this; ours lacks the frame/ret shape
// FLAGS: /O2 /Oy- /Gy
extern char g_AnimAction_vftable[];

struct AnimBase {
    void ctor_dtor(int flag);
};

struct AnimAction {
    void* vftable;
    char pad_4[0xa8];
    int field_ac;
    AnimAction* ctor_dtor(int flag);
};

// FUNCTION: 004a8590
AnimAction* AnimAction::ctor_dtor(int flag)
{
    ((AnimBase*)this)->ctor_dtor(flag);
    vftable = g_AnimAction_vftable;
    field_ac = 0;
    return this;
}
