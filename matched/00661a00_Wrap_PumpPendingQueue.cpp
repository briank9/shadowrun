// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% first try)
// DOES: [Network] Passes the call on to the part at offset 0x10 of the object.
// Thunk: adjusts this by 0x10 and tail-jumps to Netlib_PumpPendingQueue (00661820).
struct NetlibQueue {
  void PumpPendingQueue();
};
struct ThunkOwner {
  char pad_0[0x10];
  NetlibQueue field_10;
  void Thunk();
};
// FUNCTION: 00661a00
void ThunkOwner::Thunk()
{
  field_10.PumpPendingQueue();
}
