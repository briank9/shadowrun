// STATUS: 32.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Msg { int ptr; unsigned short f04; unsigned short count; };
struct Handler { virtual void vf0() = 0; virtual int Handle(Msg* pMsg) = 0; };
struct Config { int pad[3]; int targetLevel; };
struct Filter { void SetTargetLevel(int lvl); void Process(Msg* pMsg); };
struct MsgObj {
    int pad00[2]; Handler* pHandler; Config* pConfig; Filter filter;
    int HandleInner(Msg* pMsg) {
        if (pMsg->ptr == 0) return 2;
        filter.SetTargetLevel(pConfig->targetLevel);
        filter.Process(pMsg);
        return 1;
    }
    int Msg_HandleTypeWithCleanup(Msg* pMsg);
};
// FUNCTION: 009d2f00
int MsgObj::Msg_HandleTypeWithCleanup(Msg* pMsg) {
    int res = pHandler->Handle(pMsg);
    if ((res == 0x2d || res == 0x11) && pMsg->count > 0) {
        if (HandleInner(pMsg) == 2) return 2;
    }
    return res;
}
