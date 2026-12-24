// STATUS: MATCH
// DOES: [Menus] Updates the connection screen each frame: shows how far the connection is and goes on or back.
// NAME: CSRConnecting::Update
void Stub_NoOp_711bf0();

struct UserIdentifier { void ctor_dtor(); };

struct Ctx { char pad_0[0x278]; char scene_flag; };
extern Ctx* g_ctx;

struct CSRConnecting : UserIdentifier {
    char pad_0[0x58];
    char field_58;
    void vf12();
    void OnTransitionComplete();
};

// FUNCTION: 00453000
void CSRConnecting::vf12() {
    Stub_NoOp_711bf0();
    UserIdentifier::ctor_dtor();
    if (field_58 == 0 && g_ctx->scene_flag != 0) {
        OnTransitionComplete();
        return;
    }
    return;
}
