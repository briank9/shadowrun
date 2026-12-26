// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for all pairs of shape types in the collision dispatcher.
// NAME: hkAgentRegisterUtil_registerAllAgents
// hkpAgentRegisterUtil::registerAllAgents(hkpCollisionDispatcher*): a long run of static registerAgent(dis) calls,
// toggled by dis->setEnableChecks(hkBool) (thiscall, hkBool by value).
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) { m_bool = o.m_bool; }
};

struct hkpCollisionDispatcher {
  void setEnableChecks(hkBool b);   // 0xa902e0
};
typedef hkpCollisionDispatcher D;

void __cdecl r_a93fe0(D*);
void __cdecl r_a93970(D*);
void __cdecl r_a924e0(D*);
void __cdecl r_a8db10(D*);
void __cdecl r_a8aac0(D*);
void __cdecl r_a73230(D*);
void __cdecl r_a8a5e0(D*);
void __cdecl r_af62a0(D*);
void __cdecl r_a8a290(D*);
void __cdecl r_a88aa0(D*);
void __cdecl r_a88200(D*);
void __cdecl r_a878a0(D*);
void __cdecl r_a862c0(D*);
void __cdecl r_a73450(D*);
void __cdecl r_a842e0(D*);
void __cdecl r_af4f30(D*);
void __cdecl r_a82b80(D*);
void __cdecl r_af4bb0(D*, int, int);
void __cdecl r_af4220(D*);
void __cdecl r_af33c0(D*);
void __cdecl r_a824d0(D*);
void __cdecl r_a81620(D*);
void __cdecl r_a800d0(D*);
void __cdecl r_a7e6e0(D*);
void __cdecl r_a7d2c0(D*);
void __cdecl r_a7bd40(D*);
void __cdecl r_a79e80(D*);
void __cdecl r_af2e40(D*);
void __cdecl r_a77f20(D*);
void __cdecl r_a76160(D*);
void __cdecl r_a732c0(D*);

// FUNCTION: 00a6d830
void __cdecl Havok_RegisterAllAgents(D* dis)
{
  r_a93fe0(dis);
  r_a93970(dis);
  r_a924e0(dis);
  dis->setEnableChecks(false);
  r_a8db10(dis);
  r_a8aac0(dis);
  r_a73230(dis);
  r_a8a5e0(dis);
  r_af62a0(dis);
  dis->setEnableChecks(true);
  dis->setEnableChecks(false);
  r_a8a290(dis);
  dis->setEnableChecks(true);
  r_a88aa0(dis);
  r_a88200(dis);
  r_a878a0(dis);
  r_a862c0(dis);
  r_a73450(dis);
  r_a842e0(dis);
  r_af4f30(dis);
  r_a82b80(dis);
  r_af4bb0(dis, 1, 1);
  r_af4220(dis);
  r_af33c0(dis);
  r_a824d0(dis);
  r_a81620(dis);
  r_a800d0(dis);
  r_a7e6e0(dis);
  r_af4bb0(dis, 5, 3);
  r_af4bb0(dis, 3, 5);
  r_a7d2c0(dis);
  r_a7bd40(dis);
  r_a79e80(dis);
  r_af2e40(dis);
  r_a77f20(dis);
  r_a76160(dis);
  r_a732c0(dis);
}
