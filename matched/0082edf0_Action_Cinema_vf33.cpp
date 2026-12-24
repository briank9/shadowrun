// STATUS: MATCH
// DOES: [Camera] Mission script action for cut scenes: starts or ends one by its name, changes over to one of its cameras, or ends all and waits until they are over.
// NAME: sr::Action_Cinema::Execute
struct AIBase { virtual void vf33(); };
extern void* g_cinemaSvc;

struct Item;
struct CinemaSub { Item* Get(); };
struct CinemaSvc {
    char pad_0[0xc];
    CinemaSub sub;
};
struct ItemHandle { int x; unsigned Resolve(); };
struct Item {
    char pad_0[0xa8];
    ItemHandle h1;
    ItemHandle h2;
};

struct Action_Cinema : AIBase {
    char pad_4[0x4c];
    unsigned char f50;
    char pad_51[7];
    char f58[0x2c];
    int f84;
    void Notify(unsigned h);
    void NotifyByValidity(int v);
    void State_TryReleaseFlag();
    void vf33();
};

// FUNCTION: 0082edf0
void Action_Cinema::vf33()
{
    AIBase::vf33();
    if (f50 == 0) {
        switch (f84) {
        case 1: {
            void* o = g_cinemaSvc;
            typedef void (__thiscall* Fn)(void*, void*);
            Fn fn = *(Fn*)((char*)*(void**)o + 0x54);
            fn(o, &f58);
            f50 = 1;
            return;
        }
        case 2: {
            void* o = g_cinemaSvc;
            typedef void (__thiscall* Fn)(void*, void*);
            Fn fn = *(Fn*)((char*)*(void**)o + 0x58);
            fn(o, &f58);
            f50 = 1;
            return;
        }
        case 3: {
            Item* it = ((CinemaSvc*)g_cinemaSvc)->sub.Get();
            unsigned h = it->h1.Resolve();
            Notify(h);
            break;
        }
        case 4: {
            Item* it = ((CinemaSvc*)g_cinemaSvc)->sub.Get();
            NotifyByValidity((int)it + 0x88);
            f50 = 1;
            return;
        }
        case 5: {
            Item* it = ((CinemaSvc*)g_cinemaSvc)->sub.Get();
            unsigned h = it->h2.Resolve();
            Notify(h);
            f50 = 1;
            return;
        }
        case 6:
            State_TryReleaseFlag();
            return;
        }
        f50 = 1;
    }
}
