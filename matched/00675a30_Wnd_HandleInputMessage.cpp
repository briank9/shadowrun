// STATUS: MATCH
// DOES: [Input] Reacts to window messages about focus, screen saver and mouse position.
// NAME: Input_HandleWindowMessage
struct tagPOINT { long x; long y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(tagPOINT* p);

struct Input {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void OnActivate();      // 0x2c
    virtual void v12();
    virtual void OnDeactivate();    // 0x34
    int pad_4[0x17];
    tagPOINT cursor;                // +0x60
};
extern Input* g_input;

// FUNCTION: 00675a30
int __stdcall Wnd_HandleInputMessage(unsigned msg, unsigned wParam, long lParam)
{
    switch (msg) {
    case 3: return 0;
    case 6: {
        bool active;
        if ((wParam & 0xffff) == 1 || (wParam & 0xffff) == 2)
            active = true;
        else
            active = false;
        if ((wParam & 0xffff0000) != 0 || !active)
            break;
    }
    case 7:
        g_input->OnActivate();
        return 0;
    case 8:
        g_input->OnDeactivate();
        return 0;
    case 0x100: return 0;
    case 0x101: return 0;
    case 0x102: return 0;
    case 0x104: return 0;
    case 0x105: return 0;
    case 0x112:
        if ((wParam & 0xfff0) == 0xf140 || (wParam & 0xfff0) == 0xf170) return 0;
        break;
    case 0x200: case 0x201: case 0x204: case 0x207: case 0x20b: {
        Input* in = g_input;
        tagPOINT pt;
        GetCursorPos(&pt);
        in->cursor.x = pt.x;
        in->cursor.y = pt.y;
        break;
    }
    case 0x202: case 0x205: case 0x208: case 0x20c:
        return 0;
    case 0x203: case 0x206: case 0x209: case 0x20a:
        break;
    }
    return 0;
}
