// STATUS: MATCH
// DOES: [Animation] Asks for another animation state with a trigger, unless a more important animation is playing.
// NAME: Anim::AnimStateEngine::RequestStateWithTrigger
struct State;
struct State {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual bool CanTransition(State* s);
};

struct Item { char pad[0x28]; int id; };

struct AnimStateEngine {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void vf1C(int a, int id);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual State* GetState(int k, Item* item, int a);
    char pad4[0x28];
    Item** items;   // 0x2c
    int count;      // 0x30
    char pad34[0x20];
    int curId;      // 0x54
    int pad58;
    int curA;       // 0x5c
    int key60;      // 0x60
    int key64;      // 0x64
    Item* FindItem(int id);
};

// FUNCTION: 004b15d0
void AnimStateEngine::vf1C(int a, int id)
{
    for (int i = 0; i < count; i++) {
        Item* item = items[i];
        if (item->id == id) {
            if (curId != -1 && curA != 0) {
                int k60 = key60;
                int k64 = key64;
                Item* cur = FindItem(curId);
                State* s1;
                State* s2;
                if (k64 != 0) {
                    s1 = GetState(k64, item, a);
                    s2 = GetState(k64, cur, curA);
                } else {
                    s1 = GetState(k60, item, a);
                    s2 = GetState(k60, cur, curA);
                }
                if (!s1)
                    return;
                if (s2 && s2->CanTransition(s1))
                    return;
            }
            curId = id;
            curA = a;
            return;
        }
    }
}
