// STATUS: MATCH
extern int g_refs;
extern void Init(int, int, int, int, int, int, int, int, int);
extern void RegisterMessages();
extern void RegisterTypes();

// FUNCTION: 00680310
int Net_RefInitMessageTypes(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    if (g_refs++ == 0) {
        Init(a, b, c, d, e, f, g, h, i);
        RegisterMessages();
        RegisterTypes();
    }
    return g_refs;
}
