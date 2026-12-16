// STATUS: 15.4% (partial; header was wrongly MATCH)
struct NetSub { void CheckFragmentsInFlight(int a, int b, int c); };
struct NetWrap { char pad_0[0x48]; void CheckFragmentsInFlight_Fwd(int a, int b, int c); };

// FUNCTION: 0066a690
void NetWrap::CheckFragmentsInFlight_Fwd(int a, int b, int c) {
  reinterpret_cast<NetSub*>(reinterpret_cast<char*>(this) + 0x48)->CheckFragmentsInFlight(a, b, c);
}
