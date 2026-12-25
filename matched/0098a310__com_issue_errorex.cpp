// STATUS: MATCH
// DOES: [Core] COM help: raises an error with the further information that an object gives about it.
struct IID;
struct ErrorInfo;
struct Unknown {
    virtual long __stdcall QueryInterface(const IID&, void**) = 0;
    virtual unsigned __stdcall AddRef() = 0;
    virtual unsigned __stdcall Release() = 0;
};
struct SupportErrorInfo : Unknown {
    virtual long __stdcall InterfaceSupportsErrorInfo(const IID&) = 0;
};
extern const IID IID_ISupportErrorInfo;
extern "C" __declspec(dllimport) long __stdcall GetErrorInfo(unsigned, ErrorInfo**);
extern void (__stdcall* raiseError)(long, ErrorInfo*);

// FUNCTION: 0098a310
void __stdcall _com_issue_errorex(long result, Unknown* object, const IID& iid) {
    ErrorInfo* info = 0;
    SupportErrorInfo* support;
    if (object && object->QueryInterface(IID_ISupportErrorInfo, (void**)&support) >= 0) {
        long status = support->InterfaceSupportsErrorInfo(iid);
        support->Release();
        if (status == 0 && GetErrorInfo(0, &info) != 0)
            info = 0;
    }
    raiseError(result, info);
}
