// STATUS: MATCH
// DOES: [Core] COM help: turns the details of a failed call into an error number and keeps its texts as further information.
// _com_handle_excepinfo (VS2005 comsupp): fill an IErrorInfo from an EXCEPINFO, free its BSTRs, return the HRESULT
#include <ole2.h>

inline HRESULT WCodeToHRESULT(WORD wCode) throw()
{
    return wCode >= 0xFE00 ? 0x8004FFFF : 0x80040200 + wCode;
}

// FUNCTION: 0098acc0
HRESULT __stdcall _com_handle_excepinfo(EXCEPINFO& excepInfo, IErrorInfo** pperrinfo)
{
    if (excepInfo.pfnDeferredFillIn != NULL) {
        excepInfo.pfnDeferredFillIn(&excepInfo);
    }
    ICreateErrorInfo* pcerrinfo = NULL;
    if (pperrinfo != NULL) {
        HRESULT hr = CreateErrorInfo(&pcerrinfo);
        if (SUCCEEDED(hr)) {
            pcerrinfo->SetGUID(GUID_NULL);
            if (excepInfo.bstrSource != NULL) {
                pcerrinfo->SetSource(excepInfo.bstrSource);
            }
            if (excepInfo.bstrDescription != NULL) {
                pcerrinfo->SetDescription(excepInfo.bstrDescription);
            }
            if (excepInfo.bstrHelpFile != NULL) {
                pcerrinfo->SetHelpFile(excepInfo.bstrHelpFile);
            }
            pcerrinfo->SetHelpContext(excepInfo.dwHelpContext);
            hr = pcerrinfo->QueryInterface(__uuidof(IErrorInfo), (void**)pperrinfo);
            if (FAILED(hr)) {
                *pperrinfo = NULL;
            }
            pcerrinfo->Release();
        }
    }
    if (excepInfo.bstrSource != NULL) {
        SysFreeString(excepInfo.bstrSource);
    }
    if (excepInfo.bstrDescription != NULL) {
        SysFreeString(excepInfo.bstrDescription);
    }
    if (excepInfo.bstrHelpFile != NULL) {
        SysFreeString(excepInfo.bstrHelpFile);
    }
    if (excepInfo.wCode != 0) {
        return WCodeToHRESULT(excepInfo.wCode);
    }
    return excepInfo.scode;
}
