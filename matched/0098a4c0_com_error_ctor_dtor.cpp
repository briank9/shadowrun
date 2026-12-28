// STATUS: MATCH
// DOES: [Runtime] Destroys a COM error object: releases its error information and frees the message text.
// NAME: _com_error::~_com_error
// FUNCTION: 0098a4c0
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) int __stdcall HeapFree(void* hHeap, unsigned int dwFlags, void* lpMem);
struct IErrorInfo {
    virtual int __stdcall QueryInterface();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct _com_error {
    int hr;
    IErrorInfo* perrinfo;
    void* pszMsg;
    virtual ~_com_error();
};
_com_error::~_com_error() {
    if (perrinfo) {
        perrinfo->Release();
    }
    if (pszMsg) {
        void* h = GetProcessHeap();
        if (h) {
            HeapFree(h, 0, pszMsg);
        }
    }
}
