// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a property of a menu object by its description: with its own function, or from the field by type.
// NAME: XuiObject_GetPropertyByDef
// XUI: read a property value from an object by its property definition into a XUIValue.
struct XUIValue;
struct Vec3 { unsigned v[3]; };
struct Quat { unsigned v[4]; };
typedef int (__stdcall *PropGetFn)(int h, int index, XUIValue* v);
struct PropDef {
  unsigned flags;     // 0x0
  int pad4;           // 0x4
  int offset;         // 0x8
  unsigned mask;      // 0xc
  int pad10;          // 0x10
  int type;           // 0x14
  int pad18;          // 0x18
  int extra;          // 0x1c
  PropGetFn getter;   // 0x20
};

void __stdcall Value_SetBool(XUIValue* v, int x);          // 0xb85ce4
void __stdcall Value_SetInt(XUIValue* v, int x);           // 0xb85d00
void __stdcall Value_SetUint(XUIValue* v, int x);          // 0xb85d1c
void __stdcall Value_SetFloat(XUIValue* v, float x);       // 0xb85d38
void __stdcall Value_SetColor(XUIValue* v, int x);         // 0xb85d54
int __stdcall Value_SetString(XUIValue* v, const wchar_t* s);  // 0xb85da5
void __stdcall Value_SetVector(XUIValue* v, const Vec3* p);    // 0xb85e16
void __stdcall Value_SetQuat(XUIValue* v, const Quat* p);      // 0xb86233
void __stdcall Value_SetObject(XUIValue* v, const int* p);     // 0xb85e7a
void __stdcall Value_SetCustom(XUIValue* v, const void* p, int extra); // 0xb85e96

// FUNCTION: 00b751cb
int __stdcall Xui_SetPropertyByType(char* obj, int h, PropDef* def, int index, XUIValue* v)
{
  if (!obj || !def || !v)
    return 0x80070057;
  char* p = obj + def->offset;
  if (def->getter)
    return def->getter(h, index, v);
  if (def->flags & 1)
    return 0x80300001;
  switch (def->type) {
  case 1:
    if (def->mask == 0)
      Value_SetBool(v, *(int*)p);
    else
      Value_SetBool(v, (*(unsigned*)p & def->mask) == def->mask);
    break;
  case 2: Value_SetInt(v, *(int*)p); break;
  case 3: Value_SetUint(v, *(int*)p); break;
  case 4: Value_SetFloat(v, *(float*)p); break;
  case 6: Value_SetColor(v, *(int*)p); break;
  case 5: {
    int hr = Value_SetString(v, *(const wchar_t**)p);
    if (hr < 0) return hr;
    break;
  }
  case 7: Value_SetVector(v, (const Vec3*)p); break;
  case 8: Value_SetQuat(v, (const Quat*)p); break;
  case 9: Value_SetObject(v, (const int*)p); break;
  case 10: Value_SetCustom(v, p, def->extra); break;
  default: return 0x80300001;
  }
  return 0;
}
