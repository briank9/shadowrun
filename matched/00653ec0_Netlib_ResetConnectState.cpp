// STATUS: MATCH
// DOES: [Network] Prepares the connection test of a found match with the address of its host and its key.
// NAME: Netlib::QosLookup::Init
struct XNADDR { unsigned ina; unsigned inaOnline; unsigned short wPortOnline; unsigned char abEnet[6]; unsigned char abOnline[20]; };
struct XNKID { unsigned char ab[8]; };
struct XNKEY { unsigned char ab[16]; };

int __stdcall XNetQosRelease(void* q);

#pragma pack(push, 2)
struct MonikerBase { virtual void v0(); int d[16]; };
struct KidPart { short x; XNKID kid; };
struct KeyPart { short y; XNKEY key; };
struct SessionMoniker : MonikerBase {
  KidPart kp;
  KeyPart yp;
  SessionMoniker(const SessionMoniker& o);
};
struct AddrMoniker : MonikerBase {
  char b0, b1;
  XNADDR addr;
  AddrMoniker(const AddrMoniker& o);
};
#pragma pack(pop)

struct Session {
  char pad_0[0x138];
  AddrMoniker host;      // 0x138
  char pad_1a4[0x1ac - 0x138 - sizeof(AddrMoniker)];
  SessionMoniker sess;   // 0x1ac
};

#pragma pack(push, 1)
struct QosLookup {
  char c0;
  XNADDR addr;        // 0x01
  char pad_25[3];
  XNADDR* pAddr;      // 0x28
  XNKID kid;          // 0x2c
  XNKID* pKid;        // 0x34
  XNKEY key;          // 0x38
  XNKEY* pKey;        // 0x48
  void* hQos;         // 0x4c
  Session* session;   // 0x50
  int state;          // 0x54
  bool active;        // 0x58
  bool Start(Session* s);
};
#pragma pack(pop)

// FUNCTION: 00653ec0
bool QosLookup::Start(Session* s)
{
  bool ok = false;
  if (s == 0 || state == 3 || state == 2 || hQos != 0) {
    state = 5;
    if (hQos != 0)
      XNetQosRelease(hQos);
    hQos = 0;
  } else {
    SessionMoniker sm(s->sess);
    AddrMoniker am(s->host);
    addr = am.addr;
    kid = sm.kp.kid;
    key = sm.yp.key;
    pAddr = &addr;
    pKid = &kid;
    pKey = &key;
    session = s;
    active = true;
    state = 1;
    ok = true;
  }
  return ok;
}
