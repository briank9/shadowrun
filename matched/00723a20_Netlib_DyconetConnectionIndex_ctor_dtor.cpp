// STATUS: MATCH
// DOES: [Network] The server handles the notice of a client about the world version it has and sends the next update.
// NAME: NetHandle_NewWorldUpdateVersion
struct UserIdData {
  char b4;
  char pad_5[0x3f];
  int hi;
  UserIdData() { hi = 0x80000000; b4 = 0; }
};
struct UserId : UserIdData {
  virtual void v0();
};

struct Stream {
  int pad_0;
  int mode;                                     // +4 (2 = read)
  void ReadA(void* p);                          // 0x63cfc0
  void WriteA(void* p);                         // 0x63cfa0
  void SerBits8(void* p, int bits);             // 0x65d580
  void SerBits32(void* p, int bits);            // 0x65da30
  void SerBitsU(void* p, int bits);             // 0x65d6a0
};
inline void SerA(Stream* s, void* p) { if (s->mode == 2) s->ReadA(p); else s->WriteA(p); }

struct Conn;
struct NetMgr {
  bool HasUser(UserId* u);                      // 0x680d80
  Conn* GetUser(UserId* u);                     // 0x680d90
};
extern NetMgr g_0193e520;

struct Index {
  void Add(int a, int b, int c, int d, int e);           // 0x723740
  void Link(Conn* c, int a, int b, int d, int e);        // 0x71fa10
};
extern Index* g_01279074;

// FUNCTION: 00723a20
void Netlib_DyconetConnectionIndex_ctor_dtor(int, int, Stream* s)
{
  Index* idx = g_01279074;
  UserId u;
  unsigned char b2, b3;
  int i4, i8, ic, i10;
  SerA(s, &u);
  s->SerBits8(&b2, 8);
  s->SerBits8(&b3, 8);
  s->SerBits32(&i4, 0x20);
  s->SerBits32(&i8, 0x20);
  s->SerBitsU(&i10, 0x20);
  s->SerBitsU(&ic, 0x20);
  if (g_0193e520.HasUser(&u)) {
    Conn* c = g_0193e520.GetUser(&u);
    idx->Add(b2, b3, i4, i10, i8);
    idx->Link(c, b2, b3, i4, ic);
  }
}
