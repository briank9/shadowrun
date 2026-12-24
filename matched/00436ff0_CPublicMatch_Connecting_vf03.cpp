// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the screen shown while a public match is searched.
// NAME: CPublicMatch_Connecting::OnPress
struct Code { int value; Code(int v) : value(v) {} };
extern void setStatus(int, int, Code);
extern void enable(int);
extern void refresh();
struct Connecting {
    char pad[12];
    int id;
    char gap[0x35150];
    bool complete;
    void close();
    int forward(int, int, int*);
    int vf03(int, int, int*);
};

// FUNCTION: 00436ff0
int Connecting::vf03(int key, int arg, int* handled) {
    if (key == id) {
        close();
        Code code(4);
        setStatus(15, 0, code);
        enable(1);
        refresh();
        complete = true;
        *handled = 1;
    }
    if (!*handled)
        return forward(key, arg, handled);
    return 0;
}
