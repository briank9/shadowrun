// STATUS: MATCH
// DOES: [Core] COM help: sets a property of an object by its number and returns the error number instead of raising an error.
#include <stdarg.h>
struct IDispatch;
struct IErrorInfo;
long _com_invoke_helper(IDispatch*, long, unsigned short, unsigned short, void*, const wchar_t*, va_list, IErrorInfo**);
extern "C" __declspec(dllimport) long __stdcall SetErrorInfo(unsigned long, IErrorInfo*);

// FUNCTION: 0098ac30
long __cdecl _com_dispatch_raw_propput(IDispatch* target, long id, unsigned short type, ...)
{
    wchar_t types[2] = { type, 0 };
    IErrorInfo* error;
    va_list args;
    va_start(args, type);
    unsigned short flags = (type == 9 || type == 13) ? 8 : 4;
    long result = _com_invoke_helper(target, id, flags, 0, 0, types, args, &error);
    va_end(args);
    if (result < 0)
        SetErrorInfo(0, error);
    return result;
}
