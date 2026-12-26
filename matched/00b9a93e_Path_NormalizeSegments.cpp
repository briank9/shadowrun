// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds an element by a path of names with backslashes; ".." means the parent.
// NAME: XuiElementFindByPath
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen, wcscmp, wcscpy)

typedef struct _XUIOBJ* HXUIOBJ;
typedef long HRESULT;

void* __stdcall XuiAlloc(unsigned int cb);
void __stdcall XuiFree(void* p);
HRESULT __stdcall XuiElementGetParent(HXUIOBJ hObj, HXUIOBJ* phParent);
HRESULT __stdcall XuiElementGetChildById(HXUIOBJ hObj, const wchar_t* szId, HXUIOBJ* phChild);

// FUNCTION: 00b9a93e
HXUIOBJ __stdcall XuiElementFindByPath(HXUIOBJ hObj, const wchar_t* szPath) {
  const wchar_t* path = szPath;
  wchar_t* buf = (wchar_t*)XuiAlloc((wcslen(path) + 1) * sizeof(wchar_t));
  if (!buf)
    return 0;
  const wchar_t* next = path;
  const wchar_t* cur;
  do {
    cur = next;
    next = wcschr(cur, L'\\');
    if (next == 0) {
      wcscpy(buf, cur);
    } else {
      int n = next - cur;
      wcsncpy(buf, cur, n);
      buf[n] = 0;
      next++;
    }
    if (wcscmp(buf, L"..") == 0)
      XuiElementGetParent(hObj, &hObj);
    else
      XuiElementGetChildById(hObj, buf, &hObj);
  } while (next && hObj);
  XuiFree(buf);
  return hObj;
}
