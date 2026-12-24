// STATUS: MATCH
// DOES: [AI] Carries out an order for an AI character: creates the character and reports it to whoever ordered it.
// NAME: gaia::OrderFormAI::Execute
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Mat3 { float m[9]; };
struct Euler { float x, y, z; void FromMatrix(const Mat3* m); };

struct HandleObj;
struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct OrderFormAI;
typedef void (*DoneCb)(OrderFormAI* self, int result, int user);

int Connect_SendMessageOpts(void* conn, Vec3* pos, Euler* ang, bool b60, void* p68, bool b61, void* p70,
                            HandleObj* target, void* p7c, void* p80, bool b62);

struct OrderFormAI {
  int vt;
  int f4;
  char conn[0x10];   // +0x08
  int user;          // +0x18
  DoneCb cb;         // +0x1c
  Mat3 mat;          // +0x20
  Vec3 pos;          // +0x44
  char pad50[0x10];
  bool b60;          // +0x60
  bool b61;
  bool b62;
  char pad63[5];
  int f68[2];        // +0x68
  int f70[2];        // +0x70
  unsigned h;        // +0x78
  int f7c;           // +0x7c
  int f80;           // +0x80
  void vf03();
};

// FUNCTION: 005ce200
void OrderFormAI::vf03()
{
  Vec3 p = pos;
  Euler e;
  e.FromMatrix(&mat);
  HandleObj* t = Resolve(&g_HandleTable[h & 0xffff], h);
  int r = Connect_SendMessageOpts(conn, &p, &e, b60, f68, b61, f70, t, &f7c, &f80, b62);
  if (cb != 0) cb(this, r, user);
}
