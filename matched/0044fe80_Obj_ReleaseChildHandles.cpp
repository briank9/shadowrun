// STATUS: MATCH
// DOES: [Menus] Shows the normal buttons of the pause menu and hides the question about leaving.
// NAME: CSRPauseMenu::ShowMainButtons
struct HandleInfo {
    int data[6];
};

void Handle_Release(unsigned handle, HandleInfo* info);

static __declspec(noinline) void BuildInfoA(HandleInfo* out, HandleInfo* tmp, int kind)
{
    tmp->data[0] = kind;
    *out = *tmp;
}

static __declspec(noinline) void BuildInfoB(HandleInfo* out, HandleInfo* tmp, int kind)
{
    tmp->data[1] = kind;
    *out = *tmp;
}

static __declspec(noinline) void ReleaseA(int kind, unsigned handle)
{
    HandleInfo info, tmp;
    BuildInfoA(&info, &tmp, kind);
    Handle_Release(handle, &info);
}

static __declspec(noinline) void ReleaseB(int kind, unsigned handle)
{
    HandleInfo info, tmp;
    BuildInfoB(&info, &tmp, kind);
    Handle_Release(handle, &info);
}

struct Obj {
    char pad_0[0x58];
    unsigned m_a[5];
    unsigned m_b[3];
    unsigned m_c;
    unsigned m_d;
    int ReleaseChildHandles();
};

// FUNCTION: 0044fe80
int Obj::ReleaseChildHandles()
{
    ReleaseB(1, m_a[0]);
    ReleaseB(0, m_a[1]);
    ReleaseB(1, m_a[2]);
    ReleaseB(1, m_a[3]);
    ReleaseB(1, m_a[4]);
    ReleaseA(0, m_b[0]);
    ReleaseA(0, m_b[1]);
    ReleaseA(0, m_b[2]);
    ReleaseA(0, m_d);
    ReleaseA(0, m_c);
    return 0;
}
