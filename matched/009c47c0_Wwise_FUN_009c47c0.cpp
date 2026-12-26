// TARGET: 0x009c47c0
// FUNCTION: 0x009c47c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::ActionResume_Execute
// STATUS: MATCH
// DOES: [Audio] Resumes one sound object (0x301x), everything (0x302x) or everything except a list (0x304x), for playing sounds and for waiting orders.

struct GameObjParam {
    unsigned char pad00[0x34];
    int gameObj; // 0x34
};

struct RtpcMgr {
    void NotifyA(int id, int gameObj, unsigned char flag);       // 0x991fe0
    void NotifyB(int id, int gameObj, unsigned char flag);       // 0x992080
    void NotifyC(int gameObj, void* pData, unsigned char flag);  // 0x9920f0
    void NotifyD(int gameObj, void* pData, unsigned char flag);  // 0x992180
};

extern RtpcMgr* g_rtpcMgr; // 0x0195ae30

struct ActionObj {
    unsigned char pad00[0x10];
    int id;                     // 0x10
    int type;                   // 0x14
    unsigned char pad18[0x0c];
    int extraData;              // 0x24
    unsigned char pad28[0x18];
    unsigned char flag;         // 0x40

    int DoCaseA(int two, int gameObj); // 0x9c1cd0
    void DoCaseB(int two, int gameObj);// 0x9c1c00
    void DoCaseC(int two, int gameObj);// 0x9c1c70

    int ExecuteAction(GameObjParam* param);
};

int ActionObj::ExecuteAction(GameObjParam* param) {
    int gameObj = param->gameObj;
    int res = 1;
    switch (type) {
    case 0x3010:
    case 0x3011:
        res = DoCaseA(2, gameObj);
        g_rtpcMgr->NotifyA(id, gameObj, flag);
        g_rtpcMgr->NotifyB(id, gameObj, flag);
        break;
    case 0x3020:
    case 0x3021:
        DoCaseB(2, gameObj);
        g_rtpcMgr->NotifyA(id, gameObj, flag);
        g_rtpcMgr->NotifyB(id, gameObj, flag);
        break;
    case 0x3040:
    case 0x3041:
        DoCaseC(2, gameObj);
        g_rtpcMgr->NotifyC(gameObj, &extraData, flag);
        g_rtpcMgr->NotifyD(gameObj, &extraData, flag);
        break;
    default:
        break;
    }
    return res;
}
