// STATUS: MATCH
// DOES: [Menus] Chooses the section of the credits that belongs to the pressed button.
// NAME: CCredits::OnPress
struct Entry { int id; int pad[5]; };

struct CCredits {
    void* vptr;
    char pad_4[0xc - 4];
    int sceneId;
    char pad_10[0x5c - 0x10];
    Entry* begin;
    Entry* end;
    char pad_64[4];
    int sel;
    bool selChanged;
    void Reset();
    int Base(int a, int b, int* handled);
    int vf03(int a, int b, int* handled);
};

// FUNCTION: 0045db40
int CCredits::vf03(int a, int b, int* handled)
{
    if (a == sceneId) {
        Reset();
        *handled = 0;
    } else {
        for (Entry* p = begin; *handled == 0 && p != end; ++p) {
            if (a == p->id) {
                int idx = p - begin;
                selChanged = idx != sel;
                sel = idx;
                *handled = 1;
            }
        }
    }
    if (*handled == 0)
        return Base(a, b, handled);
    return 0;
}
