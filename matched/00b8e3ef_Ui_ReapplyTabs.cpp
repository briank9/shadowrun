// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Hides all tabs of a tab scene except the present one.
// NAME: XuiTabScene_HideOthers
extern int Format(wchar_t *, const wchar_t *, ...);
extern int __stdcall Find(void *, const wchar_t *, void **);
extern int __stdcall Show(void *, int);
struct Tabs {
    void *owner;
    unsigned flags, count, selected;
    void Refresh();
};

// FUNCTION: 00b8e3ef
void Tabs::Refresh() {
    if (flags & 0x20) return;
    for (unsigned i = 0; i < count; ++i) {
        wchar_t name[26];
        Format(name, L"Tab%u", i + 1);
        void *tab = 0;
        Find(owner, name, &tab);
        if (tab && i != selected) Show(tab, 0);
    }
}
