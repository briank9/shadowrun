// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the public lobby.
// NAME: CPublicLobby::OnPress
extern bool g_active;
void Notify(int handle, int value);
struct Lobby {
    int vf03(int message, int data, int* handled);
};
struct CPublicLobby : Lobby {
    int field0;
    int handle;
    int field8;
    int closeMessage;
    char pad[0x35114 - 0x10];
    int otherMessage;

    int vf03(int message, int data, int* handled);
};

// FUNCTION: 0042c640
int CPublicLobby::vf03(int message, int data, int* handled) {
    if (message == otherMessage)
        *handled = 1;
    if (message == closeMessage) {
        g_active = false;
        Notify(handle, 6);
        *handled = 1;
    }
    if (!*handled)
        return Lobby::vf03(message, data, handled);
    return 0;
}
