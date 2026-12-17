// STATUS: 29.4% Wwise stdcall import forwarder: bool-to-int and arg push order differ (not solved)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0098d960
extern "C" __declspec(dllimport) int __stdcall Imp5329(int, int, int, int);

int Fwd5329(int a, int b, bool c, int d) {
    return Imp5329(b, a, c != 0, d);
}
