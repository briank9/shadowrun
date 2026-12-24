// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the pause menu: resume, buy menu, error report, settings and quit.
// NAME: CSRPauseMenu::OnPress
#include <string.h>
#pragma intrinsic(memset)
struct Message { int size, tag, flags, count; void* data; };
struct Value { int value; };
void Fill(void* data, int zero, int count);
int __stdcall Send(int handle, Message* m);

static __declspec(noinline) void Init(Message* m, int tag) {
    memset(m, 0, sizeof(*m));
    m->size = sizeof(*m);
    m->tag = tag;
}
static __declspec(noinline) void SetData(Message* m, Value* data, int size) {
    m->data = data;
    Fill(data, 0, size);
    m->count = size;
}
static __declspec(noinline) void InitEnabled(Message* m, Value* data, int value) {
    Init(m, 0x7d3);
    SetData(m, data, sizeof(*data));
    data->value = value;
}
static __declspec(noinline) void InitVisible(Message* m, Value* data, int value) {
    Init(m, 0x12);
    SetData(m, data, sizeof(*data));
    data->value = value;
}
static __declspec(noinline) int SetEnabled(int handle, int enabled) {
    Message m;
    Value data;
    InitEnabled(&m, &data, enabled);
    return Send(handle, &m);
}
static __declspec(noinline) int SetVisible(int handle, int visible) {
    Message m;
    Value data;
    InitVisible(&m, &data, visible);
    return Send(handle, &m);
}

void PlayAccept();
void PlayBack();
void Resume(int);
void Dispatch(int);
void Action60(int);
void Action64(int);
void ConfirmExit();
void __stdcall RegisterSlot(int, int);
void EnterNetwork();
void LeaveNetwork();
struct NetworkGuard {
    NetworkGuard() { EnterNetwork(); }
    ~NetworkGuard() { LeaveNetwork(); }
};
struct Query { bool Empty(); };
struct User { int Count(); bool LoggedIn(); };
struct Slots { int Count(); };
extern Query g_query;
extern User g_user;
extern Slots* g_slots;
extern int g_state;
extern bool g_online, g_option1, g_option2;

struct Base {
    char pad[0xc];
    int back;
    int pad10;
    int party;
    char pad18[0x2c-0x18];
    int context;
    int vf03(int, int, int*);
};
struct CSRPauseMenu : Base {
    char pad30[0x58-0x30];
    int resume, button5c, button60, button64, exit, yes, no, prompt, option2, option1;
    int Reset();
    int vf03(int button, int index, int* handled);
};

__declspec(noinline) int CSRPauseMenu::Reset() {
    SetEnabled(resume, 1);
    SetEnabled(button5c, 0);
    SetEnabled(button60, 1);
    SetEnabled(button64, 1);
    SetEnabled(exit, 1);
    SetVisible(yes, 0);
    SetVisible(no, 0);
    SetVisible(prompt, 0);
    SetVisible(option1, 0);
    SetVisible(option2, 0);
    return 0;
}

// FUNCTION: 0044ff90
int CSRPauseMenu::vf03(int button, int index, int* handled) {
    const int first = resume;
    if (button == first || button == back) {
        PlayBack();
        Resume(context);
    } else if (button == button5c) {
        PlayAccept();
        Dispatch(context);
    } else if (button == button60) {
        PlayAccept();
        Action60(context);
    } else if (button == button64) {
        PlayAccept();
        Action64(context);
    } else if (button == exit) {
        PlayAccept();
        SetEnabled(resume, 0);
        SetEnabled(button5c, 0);
        SetEnabled(button60, 0);
        SetEnabled(button64, 0);
        SetEnabled(exit, 0);
        SetVisible(yes, 1);
        SetVisible(no, 1);
        SetVisible(prompt, 1);
        SetVisible(option1, 0);
        SetVisible(option2, 0);
        {
            NetworkGuard guard;
            if (g_query.Empty()) {
                if (g_state == 7) {
                    int count = g_user.Count();
                    if (g_user.LoggedIn() && count > 1) {
                        SetVisible(option1, 1);
                        SetVisible(prompt, 0);
                    }
                }
            } else if (g_online && g_slots->Count() != 1) {
                if (g_option1) {
                    SetVisible(option1, 1);
                    SetVisible(prompt, 0);
                } else if (g_option2) {
                    SetVisible(option2, 1);
                    SetVisible(prompt, 0);
                }
            }
        }
        RegisterSlot(no, 0xff);
    } else if (button == yes) {
        PlayAccept();
        Reset();
        ConfirmExit();
    } else if (button == no) {
        PlayAccept();
        Reset();
    } else if (button == party) {
        Base::vf03(button, index, handled);
    }
    *handled = 1;
    return 0;
}
