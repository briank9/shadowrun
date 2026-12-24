// STATUS: MATCH
// DOES: [Menus] Creates the command to show a message box with a given text and a number that tells what the answer is for.
// NAME: sr::XUIMessageBoxCommand::XUIMessageBoxCommand_WithId
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap);
extern void* DAT_011e86d8;

struct RefStr {
    int p;
    RefStr() : p(0) {}
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
    RefStr& operator=(const wchar_t* s);   // 0x467860
};

namespace sr {
struct XUICommandData { int type; int size; XUICommandData() { size = 4; } };
struct XUICommand : XUICommandData {
    XUICommand(int t, int s) { type = t; size = s; }
    virtual ~XUICommand();
};
struct XUIMessageBoxCommand : XUICommand {
    int field_0c;
    RefStr m_text;
    bool field_14;
    int field_18;
    int field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
    XUIMessageBoxCommand(const wchar_t* text, int a, bool b, bool c, bool d, bool e);
    XUIMessageBoxCommand(int z, const wchar_t* text, int a, bool b, bool c, bool d, bool e);
    virtual ~XUIMessageBoxCommand();
};
// FUNCTION: 0073e080
XUIMessageBoxCommand::XUIMessageBoxCommand(int z, const wchar_t* text, int a, bool b, bool c, bool d, bool e)
    : XUICommand(0xb, 4)
{
    field_1c = z;
    m_text = text;
    field_18 = a;
    field_14 = b;
    field_20 = c;
    field_21 = d;
    field_22 = e;
}
}
