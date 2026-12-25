// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Memory] Gets memory filled with zeros from Windows.
// Stdcall forwarder: pushes its arg, then 0x40, calls an imported 2-arg __stdcall through the IAT; ret 4.
extern "C" __declspec(dllimport) int __stdcall Wwise_ImportArg40(int a, int b);
// FUNCTION: 00988c85
int __stdcall Wwise_Forward40(int a) { return Wwise_ImportArg40(0x40, a); }
