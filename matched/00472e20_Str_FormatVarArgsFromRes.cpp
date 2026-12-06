// STATUS: 20.7% identical code except our compiler copies the hidden return pointer to a stack local for the EH funclet (extra slot shifts all offsets); original funclet reads [ebp+4] directly
struct String {
  char pad_0[0x1c];
  String(const char* s) { Assign(s); }
  ~String();
  void Assign(const char* s);
  void Format(const char* fmt, ...);
};

struct Globals { char pad_0[0x30]; double f30; };
extern Globals* g_Globals;

// FUNCTION: 00472e20
String Str_FormatVarArgsFromRes()
{
  String s("");
  s.Format("%f", g_Globals->f30);
  return s;
}
