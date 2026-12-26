// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009ae5c0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Calls Wwise_Event_AllocQueueAndSignal (0098e850) with 14 arguments.
// NAME: Wwise_Call_Wwise_Event_AllocQueueAndSignal_009ae5c0
struct Vec4 { int x, y, z, w; };
struct Nine { int d[9]; };
struct SubObj { char pad[0xd0]; int val; };
struct Param {
    Vec4 v;
    int a;
    int pad14;
    SubObj* obj;
    Nine n;
};
int DispatchEvent(int a, int b, Vec4 v, int code, Nine n, int extra, int zero);
struct Obj {
    char pad[0xc];
    int m_extra;
    void Dispatch(Param* p);
};
void Obj::Dispatch(Param* p) {
    DispatchEvent(p->a, p->obj->val, p->v, 0x17, p->n, m_extra, 0);
}
