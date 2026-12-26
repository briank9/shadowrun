// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x2D of a multi-line edit field: inserts a text at a given position.
// NAME: XuiMultilineEdit_OnInsertText
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
struct TextArgs { int position; const wchar_t* text; };
struct Message { int pad0[2]; int handled; int padC; TextArgs* args; };
struct Editor {
    void SetClampedPosition(int, int);
    void InsertNodeChecked(const wchar_t*, unsigned);
    void SetTextAndInsertNode(Message*);
};

// FUNCTION: 00b9e021
void Editor::SetTextAndInsertNode(Message* msg)
{
    TextArgs* args = msg->args;
    msg->handled = 1;
    SetClampedPosition(args->position, 0);
    const wchar_t* text = args->text;
    InsertNodeChecked(text, text ? wcslen(text) : 0);
}
