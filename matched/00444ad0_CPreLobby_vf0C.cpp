// STATUS: MATCH
// DOES: [Menus] Lobby, answer of a question box: with yes the player leaves the match and the party, and the program goes back to the start of the menus.
struct Context { char pad[0xb4]; bool enabled; };
extern Context* g_context;
void Prepare();
void Select(int);
void Update();
struct Base { int Handle(int*, int*); };
struct Lobby : Base { int Handle(int*, int*); };
// FUNCTION: 00444ad0
int Lobby::Handle(int* event, int* handled) {
    if (*event == 1) {
        Prepare();
        Select(1);
        Update();
        g_context->enabled = true;
        *handled = 1;
        return 0;
    }
    if (!*handled) return Base::Handle(event, handled);
    return 0;
}
