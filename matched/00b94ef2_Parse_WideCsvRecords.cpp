// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the points of a figure from text: their number and then six numbers and a mark for each.
// NAME: XuiFigurePoints_FromText
// Parse_WideCsvRecords: "count,f,f,f,f,f,f,i,..." -> append count 28-byte records (6 floats + long) to a vector.
long __cdecl wcstol(const wchar_t* s, wchar_t** end, int base);   // 0x989a72
double __cdecl wcstod(const wchar_t* s, wchar_t** end);           // 0xbd8218
struct Record { float f[6]; long l; };
struct RecordVec { void Append(const Record* r); };               // 0xb94bee

// FUNCTION: 00b94ef2
long __stdcall Parse_WideCsvRecords(RecordVec* vec, wchar_t* s, int unused)
{
  long count = wcstol(s, &s, 10);
  if (count <= 0) return 0;
  long n = count;
  do {
    Record r;
    if (*s == L',') s++;
    r.f[0] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.f[1] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.f[2] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.f[3] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.f[4] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.f[5] = (float)wcstod(s, &s);
    if (*s == L',') s++;
    r.l = wcstol(s, &s, 10);
    if (*s == L',') s++;
    vec->Append(&r);
  } while (--n);
  return *s ? 0x80300003 : 0;
}
