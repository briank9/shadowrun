// STATUS: MATCH
// DOES: [Network] Shows the result of a vote about a player: a failure message, or a message with the name of the player.
// NAME: Vote_ShowResult
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

struct WStr467320 {
    int p;
    WStr467320(const wchar_t* s);                // 0x467320
    ~WStr467320() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

void PostAlertCommand(int a, int b);                      // 0x73f630
void PostAlertCommandText(int a, int b, int c, WStr467320* t);  // 0x73f7b0

struct Ui { void Refresh(WStr467320* s); };                     // 0x6f4650
extern Ui* g_ui;

struct Profile { char pad_0[0xf4]; wchar_t name[1]; };

// FUNCTION: 00714460
void Shell_ReadConfigString(Profile* prof, bool failed)
{
    if (failed) {
        PostAlertCommand(0, 0x30);
        return;
    }
    if (prof != 0) {
        WStr467320 s(prof->name);
        PostAlertCommandText(0, 0x2f, 0, &s);
        g_ui->Refresh(&s);
    }
}
