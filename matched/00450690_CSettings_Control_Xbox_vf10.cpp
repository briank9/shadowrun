// STATUS: MATCH
// DOES: [Menus] Moves the focus to the object under the mouse on the controller settings screen.
// NAME: CSettings_Control_Xbox::OnMouseOver
struct Message { char pad[0x10]; void* target; };
int __stdcall IsChild(void*, void*);
struct CSettings_Control_Xbox {
    char pad[0x54];
    void* f54;
    void* f58;
    void* f5c;
    char pad2[8];
    void* f68;
    void Select(void*);
    int vf10(Message*);
};

// FUNCTION: 00450690
int CSettings_Control_Xbox::vf10(Message* message) {
    void* target = message->target;
    void* selected = 0;
    if (IsChild(f68, target)) selected = f68;
    else if (IsChild(f54, target)) selected = f54;
    else if (IsChild(f58, target)) selected = f58;
    else if (IsChild(f5c, target)) selected = f5c;
    if (selected) Select(selected);
    return 0;
}
