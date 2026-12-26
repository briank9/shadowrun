// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Registers the menu class "XuiHorzCandidateList" (a kind of candidate list) with its functions.
// NAME: XuiHorzCandidateList_RegisterClass
// Xui_ClassLookupCanvas: XUI runtime class registration: zeroed XUIClass (class name, base class name, the three
// method thunks, no property definitions), XuiRegisterClass into the class handle global.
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
extern const wchar_t g_szClassName[];                 // 0xf0b550
extern const wchar_t g_szBaseClassName[];             // L"XuiElement" (0xff0aa0)
extern HXUICLASS g_hClass;                             // DAT_019871c8
const void* __stdcall GetPropDefs(unsigned long* pdwCount);
long __stdcall ObjectProc(void*, void*, void*);       // 0xb760ec
long __stdcall CreateInstance(void*, void**);         // 0xb77f5f
long __stdcall DestroyInstance(void*);                // 0xb77f92

// FUNCTION: 00b9edd4
HRESULT RegisterClass_() {
  XUIClass cls;
  memset(&cls, 0x00, sizeof(cls));
  cls.szClassName = g_szClassName;
  cls.szBaseClassName = g_szBaseClassName;
  cls.pfnCreateInstance = (void*)CreateInstance;
  cls.pfnDestroyInstance = (void*)DestroyInstance;
  cls.pfnObjectProc = (void*)ObjectProc;
  cls.dwPropDefCount = 0;
  cls.pPropDefs = 0;
  HRESULT hr = XuiRegisterClass(&cls, &g_hClass);
  if (hr >= 0) hr = 0;
  return hr;
}
