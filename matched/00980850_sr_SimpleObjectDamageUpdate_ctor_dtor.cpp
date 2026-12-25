// STATUS: MATCH
// NAME: sr::SimpleObjectDamageUpdate::SimpleObjectDamageUpdate
// DOES: [Network] Creates an update for the damage of a simple object that has only two marks.
struct GameObj { char pad_0[0x1c]; unsigned handle; };
struct Target { char pad_0[0x8c]; unsigned char damageState; };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int type, GameObj* obj, int a, int b, int c);
  virtual void v0();
  char pad_4[0x274];
};
}

namespace sr {
struct SimpleObjectDamageUpdate : Netlib::DyconetConnectionIdentifier {
  unsigned char m_278;
  unsigned char m_279;
  unsigned char m_27a;
  SimpleObjectDamageUpdate(GameObj* obj, int a, int b);
  virtual void v0();
};

// FUNCTION: 00980850
SimpleObjectDamageUpdate::SimpleObjectDamageUpdate(GameObj* obj, int a, int b)
  : Netlib::DyconetConnectionIdentifier(7, obj, a, b, 0)
{
  m_278 = 0;
  m_279 = 0;
  m_27a = Resolve(&g_HandleTable[obj->handle & 0xffff], obj->handle)->damageState;
}
}
