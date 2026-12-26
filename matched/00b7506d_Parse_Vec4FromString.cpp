// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads four numbers with commas as a rotation value.
// NAME: XuiParse_Quaternion
struct Vec4 { float x, y, z, w; };
int __cdecl swscanf(const wchar_t* s, const wchar_t* fmt, ...);
long __stdcall Variant_InitVec4(void* dst, Vec4* v);
// FUNCTION: 00b7506d
long __stdcall Parse_Vec4FromString(const wchar_t* str, void* dst) {
  Vec4 v;
  if (swscanf(str, L"%f,%f,%f,%f", &v.x, &v.y, &v.z, &v.w) < 4) return 0x80300003;
  Variant_InitVec4(dst, &v);
  return 0;
}