// STATUS: 46.2% only differs: original loads the 4 into eax (mov eax,4; mov [esi+8],eax) before the 0x1c store; ours stores the immediate (rest shifts by 1 byte)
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
struct XUICommand {
    int field_04;
    int field_08;
    XUICommand(int id, int prio) : field_04(id), field_08(prio) {}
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
