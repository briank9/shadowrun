// FLAGS: /O1 /Gy
// STATUS: MATCH (unlisted_3848 batch: stdcall forwarder, args passed swapped)
int __stdcall Callee_00b85da5(int x, int y);

// FUNCTION: 00b74fe9
int __stdcall FUN_00b74fe9(int a, int b)
{
    return Callee_00b85da5(b, a);
}
