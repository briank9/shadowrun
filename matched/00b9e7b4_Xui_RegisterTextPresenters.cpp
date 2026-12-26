// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Registers the menu class "XuiMultilineTextPresenter" with its functions and properties.
// NAME: XuiMultilineTextPresenter_RegisterClass
// Xui_RegisterElementTypes: XUI runtime class registration: zeroed XUIClass (class name, base class name, the three
// method thunks, property definitions from the class's GetPropDefs), XuiRegisterClass into the class handle global.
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
extern const wchar_t g_szClassName[];                 // L"XuiText" (0xf10968)
extern const wchar_t g_szBaseClassName[];             // L"XuiElement" (0xff0aa0)
extern HXUICLASS g_hClass;                             // DAT_019871bc
const void* __stdcall GetPropDefs(unsigned long* pdwCount);
long __stdcall ObjectProc(void*, void*, void*);       // 0xb76108
long __stdcall CreateInstance(void*, void**);         // 0xb7b005
long __stdcall DestroyInstance(void*);                // 0xb77fae

// FUNCTION: 00b9e7b4
HRESULT RegisterClass_() {
  XUIClass cls;
  memset(&cls, 0x00, sizeof(cls));
  cls.szClassName = g_szClassName;
  cls.szBaseClassName = g_szBaseClassName;
  cls.pfnCreateInstance = (void*)CreateInstance;
  cls.pfnDestroyInstance = (void*)DestroyInstance;
  cls.pfnObjectProc = (void*)ObjectProc;
  cls.pPropDefs = GetPropDefs(&cls.dwPropDefCount);
  HRESULT hr = XuiRegisterClass(&cls, &g_hClass);
  if (hr >= 0) hr = 0;
  return hr;
}
