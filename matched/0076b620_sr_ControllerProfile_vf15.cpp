// STATUS: MATCH
// DOES: [Input] Writes the numbers of all buttons of an action as text, or a text for "none".
// NAME: sr::ControllerProfile::GetButtonText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;                          // 0x11e86d8

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
    void Append(const wchar_t* t);               // 0x4010fa
    void Assign(const wchar_t* t);               // 0x467860
};

bool IntToWString(WS* b, int v);                 // 0x488ab0

extern const wchar_t g_strSep[];                 // 0xf498f4
extern const wchar_t g_strNone[];                // 0xf498e4

struct Binding { int button; int action; };

namespace sr {
struct ControllerProfile {
    char pad_4[0x60];
    Binding* binds;                              // +0x64
    int count;                                   // +0x68
    virtual void vf15(int action, WS* out);
};

// FUNCTION: 0076b620
void ControllerProfile::vf15(int action, WS* out)
{
    bool found = false;
    int n = count;
    for (int i = 0; i < n; i++) {
        Binding* b = &binds[i];
        int a = b->action;
        int btn = b->button;
        if (a == action) {
            if (!found) {
                IntToWString(out, btn);
            } else {
                WS t;
                IntToWString(&t, btn);
                out->Append(g_strSep);
                out->Append(t.s);
            }
            found = true;
        }
    }
    if (!found)
        out->Assign(g_strNone);
}
}
