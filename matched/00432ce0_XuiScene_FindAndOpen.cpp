// STATUS: MATCH
// DOES: [Menus] Shows the help text of a race when the mouse moves over its button.
// NAME: CRaceButton::OnMouseOver
typedef void* HXUIOBJ;
typedef void* HXUICLASS;
long __stdcall XuiElementGetFirstChild(HXUIOBJ h, HXUIOBJ* out);   // 0xb81065
long __stdcall XuiElementGetNext(HXUIOBJ h, HXUIOBJ* out);
HXUICLASS __stdcall XuiFindClass(const wchar_t* name);            // 0xb7acff
HXUICLASS __stdcall XuiGetObjectClass(HXUIOBJ h);                 // 0xb755d5
int __stdcall XuiClassDerivesFrom(HXUICLASS a, HXUICLASS b);       // 0xb77ca5
long __stdcall XuiObjectGetUserData(HXUIOBJ h, void** out);        // 0xb75505
HXUIOBJ __stdcall XuiGetRoot(int slot);                            // 0xb809a0
long __stdcall XuiGetPropDword(HXUIOBJ h, int* out);               // 0xb813a5
long __stdcall XuiSetRange(int a, int b, int c, int d);            // 0xb82f00

struct Scene { int pad[7]; int h1c; };
struct Msg { int pad[4]; int* p10; };

struct Handler {
  void* vt;
  HXUIOBJ m_hObj;
  long Run(Msg* m);
};

// FUNCTION: 00432ce0
long Handler::Run(Msg* m)
{
  HXUIOBJ h = m_hObj;
  HXUIOBJ child = 0;
  long hr = XuiElementGetFirstChild(h, &child);
  while (hr == 0 && child) {
    if (XuiClassDerivesFrom(XuiGetObjectClass(child), XuiFindClass(L"XuiScene"))) {
      Scene* scene = 0;
      XuiObjectGetUserData(child, (void**)&scene);
      if (scene) {
        int v;
        if (*m->p10)
          XuiGetPropDword(m_hObj, &v);
        else
        {
          HXUIOBJ r = XuiGetRoot(0xff);
          XuiGetPropDword(r, &v);
        }
        if (v)
          XuiSetRange(scene->h1c, v, v, v);
        return 0;
      }
    }
    hr = XuiElementGetFirstChild(child, &child);
  }
  return 0;
}
