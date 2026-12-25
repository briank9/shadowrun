// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// DOES: [Audio] Waits for several Windows events, for one or for all of them, with a time limit.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098d960
extern "C" __declspec(dllimport) int __stdcall Imp5329(int, int, int, int);

int Fwd5329(int a, int b, bool c, int d) {
    return Imp5329(b, a, c != 0, d);
}
