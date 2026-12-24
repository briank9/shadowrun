// STATUS: MATCH
// DOES: [Menus] Puts the alert that a dialog holds back into the queue of waiting alerts.
// NAME: AlertQueue_PushFromDialog
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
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
struct __declspec(novtable) XUIAlertCommand : XUICommand {
    int field_0c;
    int field_10;
    RefStr m_text;
    int field_18;
    XUIAlertCommand(int a, int b, int c, const wchar_t** text);
    ~XUIAlertCommand() {}
};
}

struct Src {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual int GetC();
    char pad_4[0x50];
    int f54;
    int f58;
    const wchar_t* f5c;
};

struct Runner {
    void Run(const sr::XUICommand& c);
    void XuiAlert_CreateAndRun(Src* p);
};

// FUNCTION: 004227e0
void Runner::XuiAlert_CreateAndRun(Src* p)
{
    int b = p->f54;
    int a = p->f58;
    Run(sr::XUIAlertCommand(a, b, p->GetC(), &p->f5c));
}
