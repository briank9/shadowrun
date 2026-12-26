// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Destructor of the data of a scene: frees its texts and destroys the linked menu object when that has no parent.
// NAME: XuiScene_dtor
void __stdcall Free(void*);
void __stdcall GetParent(int, int*);
void __stdcall Flush(int);
struct State { void Clear(); };
struct Obj {
    int pad;
    void* a;
    int pad2;
    State state;
    char pad3[11];
    void* b;
    void* c;
    int handle;
    int reserved;
    void* d;
    void* e;
    void* f;
    void* g;
    void ReleaseMembersAndFlush();
};

// FUNCTION: 00b7c8d5
void Obj::ReleaseMembersAndFlush()
{
    Free(a);
    Free(b);
    Free(c);
    if (handle) {
        int parent;
        GetParent(handle, &parent);
        if (!parent)
            Flush(handle);
    }
    Free(d);
    Free(e);
    Free(f);
    Free(g);
    state.Clear();
}
