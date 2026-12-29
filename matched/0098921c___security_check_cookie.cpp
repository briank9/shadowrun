// STATUS: 66.7% layout: original is jne report; rep ret (ret after the branch), ours je ret; jmp report
// DOES: [CRT] C runtime helper: checks the guard value on the stack and ends the program when something has written over it.
// FUNCTION: 0x0098921c
extern "C" int __security_cookie;
extern "C" __declspec(noreturn) void __report_gsfailure(void);

void __fastcall __security_check_cookie(int cookie)
{
    if (cookie != __security_cookie)
        __report_gsfailure();
}
