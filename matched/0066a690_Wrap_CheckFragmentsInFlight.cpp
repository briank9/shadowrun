// STATUS: MATCH
// DOES: [Network] Fills an outgoing packet with waiting message pieces from the queue at offset 0x48.
struct NetSub { void CheckFragmentsInFlight(int a, int b, int c); };
struct NetWrap { char pad_0[0x48]; void CheckFragmentsInFlight_Fwd(unsigned __int64 ab, int c); };

// FUNCTION: 0066a690
void NetWrap::CheckFragmentsInFlight_Fwd(unsigned __int64 ab, int c) {
  int a = (int)ab;
  int b = (int)(ab >> 32);
  reinterpret_cast<NetSub*>(reinterpret_cast<char*>(this) + 0x48)->CheckFragmentsInFlight(a, b, c);
}
