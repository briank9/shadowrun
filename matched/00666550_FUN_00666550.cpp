// STATUS: MATCH (from scratch: stdcall arg becomes this for a thiscall member call, returns 0)
// DOES: [Network] Start function of the thread that sends and receives packets: runs the loop of the given object and returns 0.
// FUNCTION: 00666550
struct Inner {
    void Run();
};

int __stdcall FUN_00666550(Inner* p)
{
    p->Run();
    return 0;
}
