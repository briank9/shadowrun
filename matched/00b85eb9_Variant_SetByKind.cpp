// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Copies a property value by its type; texts are doubled.
// NAME: XuiValue_Copy
// Variant_SetByKind: XUI property value copy - sets dst from src by src->type (1..9).
struct Vec3 { unsigned v[3]; };
struct Quat { unsigned v[4]; };
struct XUIValue {
  int type;
  union {
    int i;
    float f;
    const wchar_t* s;
    Vec3 vec;
    Quat quat;
  };
};

void __stdcall Value_SetBool(XUIValue* v, int x);          // 0xb85ce4
void __stdcall Value_SetInt(XUIValue* v, int x);           // 0xb85d00
void __stdcall Value_SetUint(XUIValue* v, int x);          // 0xb85d1c
void __stdcall Value_SetFloat(XUIValue* v, float x);       // 0xb85d38
void __stdcall Value_SetColor(XUIValue* v, int x);         // 0xb85d54
int __stdcall Value_SetString(XUIValue* v, const wchar_t* s);  // 0xb85da5
void __stdcall Value_SetVector(XUIValue* v, const Vec3* p);    // 0xb85e16
void __stdcall Value_SetQuat(XUIValue* v, const Quat* p);      // 0xb85e58
void __stdcall Value_SetObject(XUIValue* v, int x);        // 0xb85e7a

// FUNCTION: 00b85eb9
int __stdcall Variant_SetByKind(XUIValue* dst, const XUIValue* src)
{
  int hr = 0;
  switch (src->type) {
  case 1: Value_SetBool(dst, src->i); break;
  case 2: Value_SetInt(dst, src->i); break;
  case 3: Value_SetUint(dst, src->i); break;
  case 4: Value_SetFloat(dst, src->f); break;
  case 6: Value_SetColor(dst, src->i); break;
  case 5: hr = Value_SetString(dst, src->s); break;
  case 7: Value_SetVector(dst, &src->vec); break;
  case 8: Value_SetQuat(dst, &src->quat); break;
  case 9: Value_SetObject(dst, src->i); break;
  default: return 0x80300001;
  }
  return hr;
}
