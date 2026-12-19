// FUNCTION: 00704530
// FLAGS: /O2 /Gy /arch:SSE2

struct SubObj_704530 {
    int pad;
    int m_id;
    int Get_5391e0();
    void Set_47c770(int val);
};

struct ArrElem_704530 {
    int pad;
    int Get_5391e0();
};

struct SubMgr_704530 {
    int Get_53abe0();
};

struct Mgr_704530 {
    char pad[0x24];
    SubMgr_704530 m_sub;
};

extern Mgr_704530* g_mgr_1279be8;

struct Lookup_704530 {
    SubObj_704530* Find_548100(int idx, int flag);
};

struct Cls_704530 {
    char pad[0xe4];
    ArrElem_704530* m_arr;
    int FUN_00704530(Lookup_704530* lookup, int idx, int* outId);
};

int Cls_704530::FUN_00704530(Lookup_704530* lookup, int idx, int* outId) {
    SubObj_704530* obj = lookup->Find_548100(idx, -1);
    if (obj) {
        if (outId) {
            *outId = obj->m_id;
        }
        int res = obj->Get_5391e0();
        if (res) {
            return res;
        }
        res = m_arr[idx].Get_5391e0();
        if (res) {
            obj->Set_47c770(res);
            return res;
        }
    } else if (outId) {
        *outId = -1;
    }
    return g_mgr_1279be8->m_sub.Get_53abe0();
}
