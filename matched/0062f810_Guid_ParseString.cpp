// STATUS: MATCH
// DOES: [Data] Reads a GUID from text of the form {XXXXXXXX-XXXX-...}.
// Guid_ParseString: parses "{XXXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX}" with sscanf_s into five 64-bit parts and packs
// them into the two 64-bit halves of the GUID; returns this.
extern "C" __declspec(dllimport) int __cdecl sscanf_s(const char* s, const char* fmt, ...);

struct Guid {
  unsigned __int64 lo;
  unsigned __int64 hi;
  Guid* Guid_ParseString(const char* s);
};

// FUNCTION: 0062f810
Guid* Guid::Guid_ParseString(const char* s)
{
  unsigned __int64 p1 = 0;
  unsigned __int64 p2 = 0;
  unsigned __int64 p3 = 0;
  unsigned __int64 p4 = 0;
  unsigned __int64 p5 = 0;
  if (sscanf_s(s, "{%I64X-%I64X-%I64X-%I64X-%I64X}", &p1, &p2, &p3, &p4, &p5) == 5) {
    lo = (((p1 << 16) | p2) << 16) | p3;
    hi = (p4 << 48) | p5;
  }
  return this;
}
