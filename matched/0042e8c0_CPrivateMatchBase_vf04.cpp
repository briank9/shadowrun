// STATUS: MATCH
// DOES: [Menus] Clears the choice in the list of matches when a button gets the focus and chooses the first match when the list gets it.
// NAME: CPrivateMatchBase::OnSetFocus
// CPrivateMatchBase::vf04: button press handler; helpers 0x42e330 (value in eax) and 0x42e2f0 (out ptr in esi).
void __cdecl Xui_SendNotify(int h, int* data);
int __cdecl Xui_Query(int h, int* data);

struct Msg { int a, b, c, d, e, f; };
void BuildA(Msg* m, int* p, int v);
void BuildB(Msg* m, int* p);

static __declspec(noinline) void Notify(int v, int h)
{
    Msg m;
    int data;
    BuildA(&m, &data, v);
    Xui_SendNotify(h, &data);
}

static __declspec(noinline) int Query(int* out, int h)
{
    Msg m;
    int data[2];
    BuildB(&m, data);
    Xui_Query(h, data);
    if (out) *out = data[1];
    return data[0];
}

struct CPrivateMatchBase {
    char pad_0[0xc];
    void* xboxBackButton;   // 0x0c
    char pad_10[4];
    void* xboxPartyButton;  // 0x14
    char pad_18[0x54 - 0x18];
    void* f54;
    int f58;
    void* f5c;
    int vf04(void* src, int, int);
};

// FUNCTION: 0042e8c0
int CPrivateMatchBase::vf04(void* src, int, int)
{
    if (src == f54) {
        Notify(-1, f58);
        return 0;
    }
    if (src == f5c) {
        Notify(-1, f58);
        return 0;
    }
    if (src == xboxBackButton) {
        Notify(-1, f58);
        return 0;
    }
    if (src == xboxPartyButton) {
        Notify(-1, f58);
        return 0;
    }
    if (src == (void*)f58) {
        if (Query(0, f58) == -1)
            Notify(0, f58);
    }
    return 0;
}
