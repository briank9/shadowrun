// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Creates an empty queue of values about LIVE users that wait to be sent, with its two end marks.
// NAME: Netlib::LiveConnection::PropertyQueue_Construct_00638060
// FUNCTION: 00638060 ??0Outer@@QAE@XZ
extern char g_vt[]; // 0xf0afe0
struct Arr { int n; unsigned cap; __forceinline Arr() : n(0), cap(0x80000000) {} };
struct Cell { char* vt; unsigned char b; char pad0[0x43]; Arr arr; int f50; int f54; Cell* f58; Cell* f5c; __forceinline Cell(Cell* x, Cell* y) { b = 0; vt = g_vt; f50 = 0; f54 = 0; f58 = x; f5c = y; } };
struct Outer { Cell a; Cell b; int c0; Outer(); };
Outer::Outer() : a(&b, 0), b(0, &a), c0(0) {}
