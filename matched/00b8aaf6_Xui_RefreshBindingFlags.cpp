// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the running transitions of a scene to their last frame: its own (mark 1) and the one of the transition object above it (mark 2).
// NAME: XuiScene_FinishTimelines
extern int g_type;
void __stdcall Query(int, int*);
void __stdcall Update(int);
void __stdcall QueryChild(int, int*);
void* __stdcall CheckType(int, int);
struct Xui {
    int self;
    char reserved[0x34];
    unsigned flags;
    void RefreshBindingFlags();
};

// FUNCTION: 00b8aaf6
void Xui::RefreshBindingFlags()
{
    int value = 0;
    if (flags & 1) {
        Query(self, &value);
        Update(value);
    }
    if (flags & 2) {
        int child;
        QueryChild(self, &child);
        if (child && CheckType(child, g_type)) {
            Query(child, &value);
            Update(value);
        }
    }
}
