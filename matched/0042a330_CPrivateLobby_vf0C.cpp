// STATUS: MATCH
// DOES: [Menus] Goes on in the private lobby after the player answered a message box.
// NAME: CPrivateLobby::OnMessageBoxReturn
struct Message { int type; };
extern bool g_active;
struct CPrivateLobby {
    char pad[0x3510a];
    bool busy;
    char pad2[0x74];
    bool waiting;
    void process();
    int forward(Message*, int*);
    int vf0C(Message*, int*);
};

// FUNCTION: 0042a330
int CPrivateLobby::vf0C(Message* message, int* handled) {
    if (message->type == 1) {
        if (!busy)
            process();
        *handled = 1;
    } else {
        g_active = true;
        waiting = false;
    }
    busy = false;
    if (!*handled)
        return forward(message, handled);
    return 0;
}
