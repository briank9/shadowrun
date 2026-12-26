// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Asks the menu object of the class XuiElement behind the handle for the handle of the object at +0x28 and writes it to the second argument, zero when there is none; returns the menu error 80300016 for a wrong handle; used by CXUIBaseSpinner::ForwardHover and 37 more functions.
// Obj_QueryStringProperty: clear *out; look the object up under the global class; missing -> 0x80300016;
// otherwise *out = the duplicated string of its property (+0x28) or null; S_OK.
extern void* g_class;                                  // DAT_019871c4
struct Prop { const wchar_t* str; };
struct Obj { char pad_0[0x28]; Prop* m_prop; };
Obj* __stdcall Obj_Find(void* h, void* cls);
wchar_t* __stdcall Str_Dup(const wchar_t* s);

// FUNCTION: 00b81065
long __stdcall Obj_QueryStringProperty(void* h, wchar_t** out) {
  *out = 0;
  Obj* o = Obj_Find(h, g_class);
  if (!o) return 0x80300016;
  *out = o->m_prop ? Str_Dup(o->m_prop->str) : 0;
  return 0;
}
