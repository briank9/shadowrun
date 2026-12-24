// STATUS: MATCH
// DOES: [Network] Returns the state of the network match as a number: none, hosting, waiting, loading or playing.
// Net_GetConnectionStateCode: connection state code from the net game globals (0x193e520).
struct Key { unsigned a, b; };
struct Entry { char pad_0[0x41]; char ready; };
struct Conn {
  Entry* Find(Key* k);             // 0x744ed0
};
struct Sub { char pad_0[0x20]; unsigned a; unsigned b; };
struct Game {
  char pad_0[0xc];
  int phase;                       // +0x0c
  int mode;                        // +0x10
  char pad_14[0x68 - 0x14];
  int state;                       // +0x68
  Sub* GetSub();                   // 0x680cd0
};
extern Game g_game;                // 0x193e520
extern char g_1942c0c;

struct NetObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual Conn* GetConn();         // +0x90
  int GetConnectionStateCode();
};

inline int Ready() { return g_1942c0c ? 9 : 1; }

// FUNCTION: 0074c010
int NetObj::GetConnectionStateCode()
{
  int r = 0;
  if (g_game.state != 0) {
    int m = g_game.mode;
    if (m == 0) {
      r = 1;
    } else if (m == 1) {
      Conn* c = GetConn();
      r = 2;
      if (g_game.state != 0 && g_game.phase == 3) {
        r = 7;
        if (c) {
          Sub* s = g_game.GetSub();
          if (s) {
            Key k;
            k.a = s->a;
            k.b = s->b;
            Entry* e = c->Find(&k);
            if (e && e->ready)
              r = 4;
          }
        }
      }
    } else if (m == 2) {
      r = Ready();
    }
  }
  return r;
}
