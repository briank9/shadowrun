// STATUS: MATCH
// DOES: [Menus] Registers the class Settings_Control_Xbox_Thumbsticks with the menu system so that menu files can use it.
// NAME: XuiClass_Settings_Control_Xbox_Thumbsticks_Register
// Xui_HasListItemClass: XUI_IMPLEMENT_CLASS Register(): zeroed XUIClass (class name, base class name, the three
// method thunks, no property definitions), XuiRegisterClass; failure HRESULT or S_OK.
#include <string.h>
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
extern const wchar_t g_szClassName[];                 // L"XuiListItem" (0xf0b638)
extern const wchar_t g_szBaseClassName[];             // 0xf0cee8
long __stdcall ObjectProc(void*, void*, void*);       // 0x408ee0
long __stdcall CreateInstance(void*, void**);         // 0x4128c0
long __stdcall DestroyInstance(void*);                // 0x409760

// FUNCTION: 0041ddd0
HRESULT Register() {
  HXUICLASS hClass;
  XUIClass cls;
  memset(&cls, 0x00, sizeof(cls));
  cls.szClassName = g_szClassName;
  cls.szBaseClassName = g_szBaseClassName;
  cls.pfnCreateInstance = (void*)CreateInstance;
  cls.pfnDestroyInstance = (void*)DestroyInstance;
  cls.pfnObjectProc = (void*)ObjectProc;
  cls.dwPropDefCount = 0;
  cls.pPropDefs = 0;
  HRESULT hr = XuiRegisterClass(&cls, &hClass);
  if (hr < 0) return hr;
  return 0;
}
