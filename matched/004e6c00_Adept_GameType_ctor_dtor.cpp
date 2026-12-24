// STATUS: MATCH
// DOES: [Game modes] Creates a game type with its default rules.
// NAME: Adept::GameType::GameType
namespace Adept {
struct Receiver { int pad[6];
  Receiver(int a);
  virtual ~Receiver(); };
}
struct ListA { void* p; int n; ListA() : p(0), n(0) {} ~ListA(); };
struct ListB { void* p; int n; ListB() : p(0), n(0) {} ~ListB(); };
struct Enc { int v; void Store(int x); Enc() { Store(0); } ~Enc(); };
struct Hnd { int h; Hnd(int x); };
namespace Adept {
struct GameType;
}
extern Adept::GameType* g_gameType;
namespace Adept {
struct GameType : Receiver {
  ListA a1c;
  ListB a24;
  bool b2c;
  float f30;
  bool b34;
  float f38;
  Enc e3c;
  Hnd h40;
  int i44;
  int i48;
  double d50;
  bool b58, b59, b5a, b5b, b5c;
  int i60;
  int pad64;
  bool b68;
  GameType(int a);
  virtual ~GameType();
};
// FUNCTION: 004e6c00
GameType::GameType(int a) : Receiver(a), h40(0xff), i44(0), i48(0)
{
  g_gameType = this;
  d50 = 0.0;
  b5b = 0;
  b58 = 0;
  b59 = 0;
  b5c = 0;
  b5a = 0;
  b2c = 0;
  f30 = 0.0f;
  b34 = 0;
  f38 = 0.0f;
  i60 = 0x10;
  b68 = 0;
  h40.h = 0xff;
}
}
