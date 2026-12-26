// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads "Pivot", "Width" and "Height" from the loaded properties of an object (60 x 40 when they are missing); an error without a pivot.
// NAME: XuiLoader_GetPivotAndSize
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)
struct Prop { int a; const wchar_t** info; };
struct PropInfo { int pad[4]; const wchar_t* name; };
struct PropArr { int count; int stride; char data[1]; };
struct Obj { int pad; PropArr* props; };
void __stdcall Class_ReadVec3Out(void* prop, void* out);
void __stdcall Get_NodeValue(void* prop, float* out);

// FUNCTION: 00b8069e
long __stdcall Ui_GetPivotAndWidth(Obj* obj, void* pivot, float* width, float* height) {
  *width = 60.0f;
  *height = 40.0f;
  int found = 0;
  int havePivot = 0;
  int i;
  for (i = 0; i < (!obj->props ? 0 : obj->props->count) && found < 3; i++) {
    PropArr* a = obj->props;
    char* p = a->data + a->stride * i;
    const wchar_t* name = ((PropInfo*)((Prop*)p)->info)->name;
    if (wcscmp(name, L"Pivot") == 0) {
      Class_ReadVec3Out(p, pivot);
      havePivot = 1;
      found++;
    } else if (wcscmp(name, L"Width") == 0) {
      Get_NodeValue(p, width);
      found++;
    } else if (wcscmp(name, L"Height") == 0) {
      Get_NodeValue(p, height);
      found++;
    }
  }
  return havePivot ? 0 : 0x80300007;
}
