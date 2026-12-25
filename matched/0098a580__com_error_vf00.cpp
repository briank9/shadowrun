// STATUS: MATCH
// DOES: [Core] Deleting destructor of a COM error: gives up the further information and frees its text.
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) int __stdcall HeapFree(void*, unsigned long, void*);

struct IErrorInfo {
    virtual long __stdcall QueryInterface();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};

struct _com_error {
    long error;
    IErrorInfo* info;
    wchar_t* message;
    _com_error(long code) : error(code), info(0), message(0) {}

    virtual ~_com_error()
    {
        if (info)
            info->Release();
        if (message) {
            void* heap = GetProcessHeap();
            if (heap)
                HeapFree(heap, 0, message);
        }
    }
};

// FUNCTION: 0098a580 ??_G_com_error@@UAEPAXI@Z
_com_error* MakeError(long code)
{
    return new _com_error(code);
}
