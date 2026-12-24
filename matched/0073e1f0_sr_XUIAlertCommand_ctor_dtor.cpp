// STATUS: MATCH
// DOES: [Menus] Creates the command to show an alert with one more value.
// NAME: sr::XUIAlertCommand::XUIAlertCommand_WithValue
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
struct XUIAlertCommand : XUICommand {
    int field_0c;
    int field_10;
    RefStr m_text;
    int field_18;
    XUIAlertCommand(int a, int b, int c);
    virtual ~XUIAlertCommand();
};
// FUNCTION: 0073e1f0
XUIAlertCommand::XUIAlertCommand(int a, int b, int c)
    : XUICommand(0x1c, 4)
{
    field_0c = a;
    field_10 = b;
    m_text = 0;
    field_18 = c;
}
}
