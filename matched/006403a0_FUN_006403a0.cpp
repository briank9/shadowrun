// STATUS: MATCH
// NAME: Netlib::ClientMigrationResponse::ClientMigrationResponse_Fill
// DOES: [Network] Creates the answer of a client to a change of the host, with the given yes/no value.
extern int g_153cef4;
extern int g_vt_f33fe8;

struct Ev40 {
  int vp;
  int g4;
  int a8;
  int zc;
  unsigned char b10;
  __declspec(noinline) Ev40& Init(int a, unsigned char b);
};

// FUNCTION: 006403a0
__declspec(noinline) Ev40& Ev40::Init(int a, unsigned char b)
{
  g4 = g_153cef4;
  a8 = a;
  zc = 0;
  vp = (int)&g_vt_f33fe8;
  b10 = b;
  return *this;
}
