// STATUS: MATCH (automatch: twin of 00661a00)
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
// FUNCTION: 0082ea70
void ThunkOwner::Thunk()
{
  field_10.PumpPendingQueue();
}
