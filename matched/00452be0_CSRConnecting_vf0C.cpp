// STATUS: MATCH
// NAME: CSRConnecting::OnMessageBoxReturn
// DOES: [Menus] Leaves the screen "connecting" after the player answered the message box.
// FUNCTION: 00452be0
void __cdecl Scene_OnTransitionComplete();

struct CSRConnecting {
    int vf0C(int a, int* out);
};

int CSRConnecting::vf0C(int a, int* out) {
    Scene_OnTransitionComplete();
    *out = 1;
    return 0;
}
