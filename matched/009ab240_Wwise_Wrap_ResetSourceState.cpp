// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Audio_ResetSourceState (009a9ff0) on the part at +0xac of the object with the same arguments and returns its result; used by Msg_ParseCommand.
struct P8 { int x, y; };
struct Sub { int fn(__int64 p0, int p1, int p2, int p3); };
struct S { char pad[0xac]; Sub sub; int fn(__int64 p0, int p1, int p2, int p3); };
// FUNCTION: 009ab240
int S::fn(__int64 p0, int p1, int p2, int p3) { return sub.fn(p0, p1, p2, p3); }
