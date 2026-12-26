// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value "yes" for menu properties; it is set again at every call.
// NAME: XuiDefault_True
// Function-local static XUIElementPropVal (ctor XUIElementPropVal_Construct 0xb85c4f, dtor registered atexit),
// set to BOOL TRUE on every call.
typedef int BOOL;
struct XUIElementPropVal;
extern "C" void __stdcall XUIElementPropVal_Construct(XUIElementPropVal* p);   // 0xb85c4f
extern "C" void __stdcall XUIElementPropVal_Clear(XUIElementPropVal* p);
struct XUIElementPropVal {
    int type;
    union { BOOL bVal; int nVal; float fVal; float vecVal[4]; };
    XUIElementPropVal() { XUIElementPropVal_Construct(this); }
    ~XUIElementPropVal() { XUIElementPropVal_Clear(this); }
};

// FUNCTION: 00b77e62
XUIElementPropVal* __cdecl Singleton_GetPairOne()
{
    static XUIElementPropVal s;
    s.type = 1;
    s.bVal = 1;
    return &s;
}
