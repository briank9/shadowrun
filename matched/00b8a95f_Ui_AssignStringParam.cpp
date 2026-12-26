// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "Visual" of a menu control: stores the name and has the visual created anew (message 9).
// NAME: XuiControl_SetPropVisual
#include <string.h>
#pragma intrinsic(memset)
struct XUIMessage {
    unsigned cbSize, id, flags, cbData;
    void* data;
};
static __declspec(noinline) void __stdcall init(XUIMessage* m, unsigned id) {
    memset(m, 0, sizeof(*m));
    m->cbSize = sizeof(*m);
    m->id = id;
}
struct Object { int pad[2]; wchar_t* text; };
struct Param { int type; const wchar_t* text; };
int __stdcall getObject(unsigned, Object**);
int __stdcall assign(wchar_t**, const wchar_t*);
unsigned __stdcall getHandle(unsigned);
int __stdcall send(unsigned, XUIMessage*);

// FUNCTION: 00b8a95f
int __stdcall Ui_AssignStringParam(int, unsigned h, Param* value) {
    Object* obj = 0;
    getObject(h, &obj);
    if (!obj) return 0x8030000a;
    if (value->type != 5) return 0x80070057;
    int result = assign(&obj->text, value->text);
    if (result < 0) return result;
    XUIMessage msg;
    init(&msg, 9);
    send(getHandle(h), &msg);
    return 0;
}
