// FLAGS: /O1 /Gy
long __stdcall Qcall(void* a);
// FUNCTION: 00ba4a00
long __stdcall Pair_Call(void* p, void* q)
{
    long hr;
    if (*(void* volatile*)&p != 0 && q != 0)
        hr = Qcall(q);
    else
        hr = (long)0x80070057;
    return hr;
}
