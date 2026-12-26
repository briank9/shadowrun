// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fetches a buffer from the step before, applies the low-pass filter to it and passes it on.
// NAME: Wwise::LowPassNode_GetBuffer
struct Msg { int ptr; unsigned short f04; unsigned short count; __forceinline bool Has() const { return ptr != 0; } };
struct Handler { virtual void vf0() = 0; virtual int Handle(Msg* pMsg) = 0; };
struct Config { int pad[3]; int targetLevel; };
struct Filter { void SetTargetLevel(int lvl); void Process(Msg* pMsg); };
struct MsgObj {
    int pad00[2]; Handler* pHandler; Config* pConfig; Filter filter;
    int Msg_HandleTypeWithCleanup(Msg* pMsg);
};
// FUNCTION: 009d2f00
int MsgObj::Msg_HandleTypeWithCleanup(Msg* pMsg) {
    int res = pHandler->Handle(pMsg); if ((res == 0x2d || res == 0x11) && pMsg->count > 0) { if (pMsg->Has()) { filter.SetTargetLevel(pConfig->targetLevel); filter.Process(pMsg); } else res = 2; } return res;
}
