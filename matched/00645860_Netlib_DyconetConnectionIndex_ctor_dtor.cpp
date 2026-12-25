// STATUS: MATCH
// DOES: [Network] Creates an empty message with 32 places for the machines that shall hear a voice.
// virtual on Data (base) — early push esi before +4/+8 stores (msg_owner_style)
struct Data { virtual void v0(); int a, b, c; Data(int x, int y) : a(x), b(y), c(0) {} };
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
