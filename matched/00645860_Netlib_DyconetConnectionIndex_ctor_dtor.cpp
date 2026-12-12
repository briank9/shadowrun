// STATUS: 90.4% only push esi placed after the +4/+8 stores (original before)
struct Data { int a, b, c; Data(int x, int y) : a(x), b(y), c(0) {} };
struct EData { char flag; char pad[0x3f]; int v; EData() : v(0x80000000) { flag = 0; } };
struct Entry : EData {
  virtual void v0();
};
namespace Netlib {
struct DyconetConnectionIndex : Data {
  Entry e[32];
  DyconetConnectionIndex(int x, int y);
  virtual void v0();
};
// FUNCTION: 00645860
DyconetConnectionIndex::DyconetConnectionIndex(int x, int y) : Data(x, y) {}
}