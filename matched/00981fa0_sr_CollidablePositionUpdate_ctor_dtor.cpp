// STATUS: MATCH
// NAME: sr::CollidablePositionUpdate::CollidablePositionUpdate
// DOES: [Network] Creates an update for the place of a loose object with empty data for all 32 players.
namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int type, int a, int b, int c, int d);
  virtual ~DyconetConnectionIdentifier();
  virtual void v0();
  char pad_4[0x274];
};
}

namespace sr {
struct __declspec(align(16)) PosState {
  char d[0x40];
  PosState();
};
struct Entry {
  char d[0x20];
  Entry();
  ~Entry();
};
struct CollidablePositionUpdate : Netlib::DyconetConnectionIdentifier {
  unsigned char m_278;
  PosState m_280;
  Entry entries[32];
  int m_6c0;
  int m_6c4;
  unsigned char m_6c8;
  CollidablePositionUpdate(int a, int b, int c);
  virtual void v0();
};

// FUNCTION: 00981fa0
CollidablePositionUpdate::CollidablePositionUpdate(int a, int b, int c)
  : Netlib::DyconetConnectionIdentifier(4, a, b, c, 0)
{
  m_278 = 0;
  m_6c0 = 0;
  m_6c4 = 0;
  m_6c8 = 0;
}
}
