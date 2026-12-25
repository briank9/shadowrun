// STATUS: MATCH
// DOES: [Core] COM help: sets a property of an object by its number and raises an error if that fails.
// FLAGS: /O2 /Gy /GS-
#include <stdarg.h>
struct IDispatch;
struct IErrorInfo;
typedef unsigned short VARTYPE;
long __cdecl _com_invoke_helper(IDispatch *, long, unsigned short, VARTYPE, void *,
                                const VARTYPE *, va_list, IErrorInfo **);
extern void (__stdcall *g_errorHandler)(long, IErrorInfo *);

// FUNCTION: 0098a410
long __cdecl _com_dispatch_propput(IDispatch *obj, long id, VARTYPE type, ...) {
  VARTYPE types[2] = {type, 0};
  IErrorInfo *error;
  va_list args;
  va_start(args, type);
  unsigned short flags = (type == 9 || type == 13) ? 8 : 4;
  long hr = _com_invoke_helper(obj, id, flags, 0, 0, types, args, &error);
  va_end(args);
  if (hr < 0)
    g_errorHandler(hr, error);
  return hr;
}
