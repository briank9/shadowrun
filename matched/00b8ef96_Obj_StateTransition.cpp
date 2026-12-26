// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a nine-part picture: loads the texture, builds the points again after a change of size and draws.
// NAME: XuiNineGrid_OnMessage
struct Msg {
    int f0;
    int id;         // +4
    int handled;    // +8
    int fc;
    int* data;      // +10
};

int __stdcall Input_DispatchChecked(int a, int* b, void* c);    // 0xb81f05
int __stdcall Wrap_ObjCopyAndRelease(int a, int* b, void* c);   // 0xb81f31
int __stdcall Wrap_NullCheckSetHandler(int a, int b, int c);    // 0xba4875
int __stdcall Xui_ForwardToVirtual58(int a, int b, int c, void* d, int e); // 0xba4ced
int __stdcall Ref_AddIfNonNull(int a);                          // 0xba4908

struct Obj {
    int hObj;       // +0
    int flags;      // +4
    int pad[5];
    int ref;        // +1c
    int bounds;     // +20
    int mat[4];     // +24

    int UpdateNameRef();        // 0xb8ef49
    void BuildUvMatrix();       // 0xb8e5f5
    void BuildFromBounds();     // 0xb8ea8b
    inline void Rebuild() {
        if (bounds == 0) BuildUvMatrix();
        else BuildFromBounds();
    }
    int StateTransition(Msg* m);
};

// FUNCTION: 00b8ef96
int Obj::StateTransition(Msg* m)
{
    switch (m->id) {
    case 0x29: {
        int r = UpdateNameRef();
        if (r < 0) return r;
        Rebuild();
        break;
    }
    case 0x28:
        if (ref != 0) {
            Ref_AddIfNonNull(ref);
            ref = 0;
            flags |= 1;
        }
        break;
    case 0x10:
        if (ref != 0 && !(flags & 1)) Rebuild();
        m->handled = 1;
        break;
    case 0:
        m->handled = 1;
        if (flags & 1) UpdateNameRef();
        if (ref != 0) {
            if (flags & 2) Rebuild();
            int* d = m->data;
            int h = *d;
            int buf[4];
            Input_DispatchChecked(hObj, d, buf);
            Wrap_NullCheckSetHandler(h, ref, 10);
            Xui_ForwardToVirtual58(h, 5, (bounds != 0 ? 3 : 0) + 0x17, mat, 0x10);
            Wrap_ObjCopyAndRelease(hObj, d, buf);
        }
        break;
    }
    return 0;
}
