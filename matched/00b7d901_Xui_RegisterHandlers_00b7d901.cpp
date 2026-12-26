// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Registers the menu class "XuiElement", the parent of all others, with its functions and properties.
// NAME: XuiElement_RegisterClass
#include <string.h>
#pragma intrinsic(memset)
typedef long HRESULT;
typedef void* HXUICLASS;
struct XUIClass {
  unsigned long cbSize;                                // +0x00
  const wchar_t* szClassName;                          // +0x04
  const wchar_t* szBaseClassName;                      // +0x08
  void* pfnObjectProc;                                 // +0x0c
  void* pfnCreateInstance;                             // +0x10
  void* pfnDestroyInstance;                            // +0x14
  const void* pPropDefs;                               // +0x18
  unsigned long dwPropDefCount;                        // +0x1c
};
HRESULT __stdcall XuiRegisterClass(const XUIClass* pClass, HXUICLASS* phClass);
const wchar_t* __stdcall Getter_XuiElementName();
extern HXUICLASS g_hClass;                             // DAT_019871c4
const void* __stdcall GetPropDefs(unsigned long* pdwCount);
long __stdcall ObjectProc(void*, void*, void*);       // 0xb760dc
long __stdcall CreateInstance(void*, void**);         // 0xb77f0e
long __stdcall DestroyInstance(void*);                // 0xb77f43

// FUNCTION: 00b7d901
HRESULT Xui_RegisterHandlers_00b7d901() {
  XUIClass cls;
  memset(&cls, 0x00, sizeof(cls));
  cls.szClassName = Getter_XuiElementName();
  cls.szBaseClassName = 0;
  cls.pfnCreateInstance = (void*)CreateInstance;
  cls.pfnDestroyInstance = (void*)DestroyInstance;
  cls.pfnObjectProc = (void*)ObjectProc;
  cls.pPropDefs = GetPropDefs(&cls.dwPropDefCount);
  HRESULT hr = XuiRegisterClass(&cls, &g_hClass);
  if (hr >= 0) hr = 0;
  return hr;
}
