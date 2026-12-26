// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns the timeline of a menu element.
// NAME: XuiElement_GetTimeline
unsigned __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned v);
extern unsigned g_handle_19871c4;

struct XuiObj {
  __declspec(noinline) unsigned CopyDwordField0xE0(unsigned* out);
};

// FUNCTION: 00b8163b
unsigned __stdcall Xui_QueryStringPropertyChecked(unsigned p1, unsigned* p2)
{
  *p2 = 0;
  XuiObj* o = (XuiObj*)Lookup_ResolveHandleToValue(p1, g_handle_19871c4);
  if (o == 0) {
    return 0x80300016;
  }
  return o->CopyDwordField0xE0(p2);
}

__declspec(noinline) unsigned XuiObj::CopyDwordField0xE0(unsigned* out)
{
  return 0;
}
