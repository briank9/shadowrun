// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// FUNCTION: 0x00ad25d0
// FLAGS: /O2 /Gy
// DOES: [Physics] Handles a body that touches one of the six walls: passes it on to the function for bodies that leave the world.
// NAME: hkBroadPhaseBorder_collidableAddedCallback
struct Info {
    char pad0[0x10];
    signed char offset;
    char pad1[7];
    char type;
};
struct Event {
    int a;
    Info* info;
};
struct Primary {
    int x[2];
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p);
};
struct Secondary {
    virtual void vf00(Event* e) = 0;
};
struct hkBroadPhaseBorder : public Primary, public Secondary {
    virtual void vf00(Event* e);
};
void hkBroadPhaseBorder::vf00(Event* e) {
    Info* info = e->info;
    if (info->type == 1) {
        void* p = (char*)info + info->offset;
        if (p) {
            v2(p);
        }
    }
}
