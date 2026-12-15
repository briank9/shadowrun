// STATUS: 91.2% Real size 1498 incl switch tables (TSV 1168). Return-type switch merges variant stores into different byref targets and shifts tables by four bytes
// FLAGS: /O2 /Gy
#include <ole2.h>
#include <malloc.h>
#include <stdarg.h>

HRESULT __stdcall _com_handle_excepinfo(EXCEPINFO&, IErrorInfo**);
enum { VT_OPTIONAL = 0x800 };

// FUNCTION: 0098a5d0
HRESULT __cdecl _com_invoke_helper(IDispatch* object, DISPID id, WORD flags, VARTYPE resultType,
    void* result, const VARTYPE* types, va_list args, IErrorInfo** error)
{
    if (!object) return E_POINTER;
    if (error) *error = NULL;
    DISPPARAMS params = {};
    const VARTYPE* type = types;
    if (type) params.cArgs = lstrlenW((LPCWSTR)type);
    DISPID named = DISPID_PROPERTYPUT;
    if (flags & (DISPATCH_PROPERTYPUT | DISPATCH_PROPERTYPUTREF)) {
        if (!params.cArgs) return E_INVALIDARG;
        params.cNamedArgs = 1;
        params.rgdispidNamedArgs = &named;
    }
    if (params.cArgs > 0) {
        VARIANTARG* values;
        __try {
            values = (VARIANTARG*)_alloca(params.cArgs * sizeof(VARIANTARG));
        }
        __except (EXCEPTION_EXECUTE_HANDLER) {
            return __HRESULT_FROM_WIN32(GetLastError());
        }
        memset(values, 0, params.cArgs * sizeof(VARIANTARG));
        params.rgvarg = values;
        VARIANTARG* arg = values + params.cArgs - 1;
        for (; *type; --arg, ++type) {
            arg->vt = *type & ~VT_OPTIONAL;
            switch (arg->vt) {
            case VT_I2: case VT_UI2:
                arg->iVal = va_arg(args, short);
                break;
            case VT_R4:
                arg->vt = VT_R8;
                // A floating-point argument is promoted to double.
            case VT_R8: case VT_DATE: case VT_I8: case VT_UI8:
                arg->llVal = va_arg(args, LONGLONG);
                break;
            case VT_CY:
                arg->cyVal = *va_arg(args, CY*);
                break;
            case VT_BOOL:
                arg->boolVal = va_arg(args, VARIANT_BOOL) ? VARIANT_TRUE : VARIANT_FALSE;
                break;
            case VT_VARIANT:
                *arg = *va_arg(args, VARIANT*);
                break;
            case VT_DECIMAL:
                arg->decVal = *va_arg(args, DECIMAL*);
                arg->vt = VT_DECIMAL;
                break;
            case VT_I1: case VT_UI1:
                arg->bVal = va_arg(args, BYTE);
                break;
            default:
                if (!(arg->vt & VT_ARRAY)) return E_INVALIDARG;
            case VT_I4: case VT_UI4: case VT_INT: case VT_UINT: case VT_BSTR:
            case VT_DISPATCH: case VT_UNKNOWN: case VT_ERROR: case VT_HRESULT: case VT_RECORD:
                arg->lVal = va_arg(args, long);
                break;
            case VT_I2 | VT_BYREF: arg->byref = va_arg(args, short*); break;
            case VT_I4 | VT_BYREF: arg->byref = va_arg(args, long*); break;
            case VT_R4 | VT_BYREF: arg->byref = va_arg(args, float*); break;
            case VT_R8 | VT_BYREF: arg->byref = va_arg(args, double*); break;
            case VT_CY | VT_BYREF: arg->byref = va_arg(args, CY*); break;
            case VT_DATE | VT_BYREF: arg->byref = va_arg(args, DATE*); break;
            case VT_BSTR | VT_BYREF: arg->byref = va_arg(args, BSTR*); break;
            case VT_DISPATCH | VT_BYREF: arg->byref = va_arg(args, IDispatch**); break;
            case VT_ERROR | VT_BYREF: arg->byref = va_arg(args, SCODE*); break;
            case VT_BOOL | VT_BYREF: arg->byref = va_arg(args, VARIANT_BOOL*); break;
            case VT_VARIANT | VT_BYREF: arg->byref = va_arg(args, VARIANT*); break;
            case VT_UNKNOWN | VT_BYREF: arg->byref = va_arg(args, IUnknown**); break;
            case VT_DECIMAL | VT_BYREF: arg->byref = va_arg(args, DECIMAL*); break;
            case VT_I1 | VT_BYREF: arg->byref = va_arg(args, char*); break;
            case VT_UI1 | VT_BYREF: arg->byref = va_arg(args, BYTE*); break;
            case VT_UI2 | VT_BYREF: arg->byref = va_arg(args, USHORT*); break;
            case VT_UI4 | VT_BYREF: arg->byref = va_arg(args, ULONG*); break;
            case VT_I8 | VT_BYREF: arg->byref = va_arg(args, LONGLONG*); break;
            case VT_UI8 | VT_BYREF: arg->byref = va_arg(args, ULONGLONG*); break;
            case VT_INT | VT_BYREF: arg->byref = va_arg(args, int*); break;
            case VT_UINT | VT_BYREF: arg->byref = va_arg(args, UINT*); break;
            case VT_HRESULT | VT_BYREF: arg->byref = va_arg(args, HRESULT*); break;
            case VT_RECORD | VT_BYREF: arg->byref = va_arg(args, void**); break;
            }
        }
        arg = values + params.cNamedArgs;
        type = types + (params.cArgs - params.cNamedArgs) - 1;
        UINT omitted = 0;
        while (type >= types && (*type & ~VT_BYREF) == (VT_VARIANT | VT_OPTIONAL)) {
            VARIANT* value = (*type & VT_BYREF) ? arg->pvarVal : arg;
            if (value->vt != VT_ERROR || value->scode != DISP_E_PARAMNOTFOUND) break;
            ++omitted;
            ++arg;
            --type;
        }
        if (omitted > 0) {
            for (UINT i = 0; i < params.cNamedArgs; ++i)
                values[i + omitted] = values[i];
            params.cArgs -= omitted;
            params.rgvarg += omitted;
        }
    }
    VARIANT value;
    VariantInit(&value);
    EXCEPINFO ex = {};
    UINT badArg = (UINT)-1;
    HRESULT hr = object->Invoke(id, IID_NULL, 0, flags, &params, resultType ? &value : NULL, &ex, &badArg);
    if (FAILED(hr)) {
        VariantClear(&value);
        if (hr == DISP_E_EXCEPTION) return _com_handle_excepinfo(ex, error);
        return hr;
    }
    if (resultType && result) {
        if (resultType != VT_VARIANT && resultType != value.vt) {
            hr = VariantChangeType(&value, &value, 0, resultType);
            if (FAILED(hr)) {
                VariantClear(&value);
                return hr;
            }
        }
        switch (resultType) {
        case VT_I2: *(short*)result = value.iVal; break;
        case VT_I4: *(long*)result = value.lVal; break;
        case VT_R4: *(float*)result = value.fltVal; break;
        case VT_R8: *(double*)result = value.dblVal; break;
        case VT_CY: *(CY*)result = value.cyVal; break;
        case VT_DATE: *(DATE*)result = value.date; break;
        case VT_BSTR: *(BSTR*)result = value.bstrVal; break;
        case VT_DISPATCH: *(IDispatch**)result = value.pdispVal; break;
        case VT_ERROR: case VT_HRESULT: case VT_RECORD: *(SCODE*)result = value.scode; break;
        case VT_BOOL: *(VARIANT_BOOL*)result = value.boolVal; break;
        case VT_VARIANT: *(VARIANT*)result = value; break;
        case VT_UNKNOWN: *(IUnknown**)result = value.punkVal; break;
        case VT_DECIMAL: *(DECIMAL*)result = value.decVal; break;
        case VT_I1: *(char*)result = value.cVal; break;
        case VT_UI1: *(BYTE*)result = value.bVal; break;
        case VT_UI2: *(USHORT*)result = value.uiVal; break;
        case VT_UI4: *(ULONG*)result = value.ulVal; break;
        case VT_INT: *(int*)result = value.intVal; break;
        case VT_UINT: *(UINT*)result = value.uintVal; break;
        case VT_I8: *(LONGLONG*)result = value.llVal; break;
        case VT_UI8: *(ULONGLONG*)result = value.ullVal; break;
        case VT_I2 | VT_BYREF: *(short**)result = (short*)value.byref; break;
        case VT_I4 | VT_BYREF: *(long**)result = (long*)value.byref; break;
        case VT_R4 | VT_BYREF: *(float**)result = (float*)value.byref; break;
        case VT_R8 | VT_BYREF: *(double**)result = (double*)value.byref; break;
        case VT_DATE | VT_BYREF: *(DATE**)result = (DATE*)value.byref; break;
        case VT_CY | VT_BYREF: *(CY**)result = (CY*)value.byref; break;
        case VT_BSTR | VT_BYREF: *(BSTR**)result = (BSTR*)value.byref; break;
        case VT_DISPATCH | VT_BYREF: *(IDispatch***)result = (IDispatch**)value.byref; break;
        case VT_ERROR | VT_BYREF: *(SCODE**)result = (SCODE*)value.byref; break;
        case VT_BOOL | VT_BYREF: *(VARIANT_BOOL**)result = (VARIANT_BOOL*)value.byref; break;
        case VT_VARIANT | VT_BYREF: *(VARIANT**)result = (VARIANT*)value.byref; break;
        case VT_UNKNOWN | VT_BYREF: *(IUnknown***)result = (IUnknown**)value.byref; break;
        case VT_DECIMAL | VT_BYREF: *(DECIMAL**)result = (DECIMAL*)value.byref; break;
        case VT_I1 | VT_BYREF: *(char**)result = (char*)value.byref; break;
        case VT_UI1 | VT_BYREF: *(BYTE**)result = (BYTE*)value.byref; break;
        case VT_UI2 | VT_BYREF: *(USHORT**)result = (USHORT*)value.byref; break;
        case VT_UI4 | VT_BYREF: *(ULONG**)result = (ULONG*)value.byref; break;
        case VT_INT | VT_BYREF: *(int**)result = (int*)value.byref; break;
        case VT_UINT | VT_BYREF: *(UINT**)result = (UINT*)value.byref; break;
        case VT_I8 | VT_BYREF: *(LONGLONG**)result = (LONGLONG*)value.byref; break;
        case VT_UI8 | VT_BYREF: *(ULONGLONG**)result = (ULONGLONG*)value.byref; break;
        case VT_HRESULT | VT_BYREF: *(HRESULT**)result = (HRESULT*)value.byref; break;
        case VT_RECORD | VT_BYREF: *(void***)result = (void**)value.byref; break;
        default:
            if (resultType & VT_ARRAY) {
                *(SAFEARRAY**)result = value.parray;
            } else {
                VariantClear(&value);
                return E_INVALIDARG;
            }
            break;
        }
    }
    return hr;
}
