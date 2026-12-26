// STATUS: MATCH (/O1 /Gy + 0-arg NotifyRelease)
// FLAGS: /O1 /Gy
// DOES: [UI] Lets a menu element hold the mouse: ends the hold of the old one, which is returned, and tells the program.
// NAME: XuiSetCapture
struct Sink {
    virtual void __stdcall v0();
    virtual void __stdcall v1();
    virtual void __stdcall v2();
    virtual void __stdcall v3();
    virtual void __stdcall OnChange(int v);
};
extern int g_cached;
extern Sink* g_sink;
int __stdcall DuplicateStr(int s);
void NotifyRelease();

// FUNCTION: 00b85c1a ?Xui_ReplaceCachedString@@YGHH@Z
int __stdcall Xui_ReplaceCachedString(int s) {
    int old = g_cached;
    if (old) {
        NotifyRelease();
    }
    int next = DuplicateStr(s);
    g_cached = next;
    if (g_sink) {
        g_sink->OnChange(next);
    }
    return old;
}
