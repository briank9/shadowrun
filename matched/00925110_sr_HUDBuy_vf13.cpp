// STATUS: MATCH
// DOES: [HUD] Buy screen, buttons and mouse clicks: moves up and down, opens a page, buys the chosen entry or puts it into a quick slot, goes back to the main list or closes the screen, with sounds.
// NAME: sr::HUDBuy::OnButton
struct Pos;
struct HRef { Pos* Resolve(); };
struct Slot2 { char pad[0x20]; HRef ref; };
struct SlotE { Slot2* Get(); };
struct Entry {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57();
    virtual void Close();
    char pad[0x2e0 - 4];
    SlotE slot;
};
struct Table { Entry* Lookup(); };
struct Owner {
    char pad[0x58];
    bool usePointer;
    char pad59[0x460 - 0x59];
    Table table;
};
struct Audio { void PostPlayEventName(int id, int arg); };
extern Audio* g_audio;
struct Rect { int data[6]; };

namespace sr {
struct HUDBuy {
    char pad[0xc];
    bool active;
    char padD[0x18 - 0xd];
    Owner* owner;
    char pad1c[0xbc - 0x1c];
    int sound;
    int padC0[2];
    int backSound;
    int menuSounds[4];
    int padDC;
    int hit;
    int mode;
    char padE8[0xf8 - 0xe8];
    float px, py;
    char pad100[8];
    Rect r0, r1, r3, r2, r4;

    bool CheckRegionHit(float x, float y, int z);
    bool FindRect(float x, float y, Rect* rect);
    void Apply();
    void Step(Entry* entry);
    void HandleFirst(int key);
    void HandleSecond(int key);
    void HandleThird(int key);
    void HandleFourth(int key);
    bool vf13(int key, int arg1, int arg2, bool pressed);
};

// FUNCTION: 00925110
bool HUDBuy::vf13(int key, int arg1, int arg2, bool pressed) {
    if (!active)
        return false;
    Audio* audio = g_audio;
    Entry* entry = owner->table.Lookup();
    switch (key) {
    case 7: case 8:
        return true;
    case 0x16: case 0x44: case 0x46: case 0x47: case 0x4e:
        return false;
    case 0x5c:
        Apply();
        break;
    case 0x41: case 0x42: case 0x43: case 0x51:
        if (key == 0x51 && owner->usePointer && pressed) {
            Entry* target = owner->table.Lookup();
            Slot2* pos = target->slot.Get();
            pos->ref.Resolve();
            float x = px;
            float y = py;
            if (CheckRegionHit(x, y, 1))
                return true;
            switch (mode) {
            case 0: if (!FindRect(x, y, &r0)) return true; break;
            case 4: if (!FindRect(x, y, &r4)) return true; break;
            case 1: if (!FindRect(x, y, &r1)) return true; break;
            case 2: if (!FindRect(x, y, &r2)) return true; break;
            case 3: if (!FindRect(x, y, &r3)) return true; break;
            }
        }
        switch (mode) {
        case 0:
            if (!owner->usePointer || key == 0x51) {
                switch (hit) {
                case 3:
                    mode = 4;
                    if (audio)
                        audio->PostPlayEventName(menuSounds[3], 0);
                    break;
                case 0:
                    mode = 1;
                    if (audio)
                        audio->PostPlayEventName(menuSounds[0], 0);
                    break;
                case 1:
                    mode = 2;
                    if (audio)
                        audio->PostPlayEventName(menuSounds[1], 0);
                    break;
                case 2:
                    mode = 3;
                    if (audio)
                        audio->PostPlayEventName(menuSounds[2], 0);
                    break;
                case 4: entry->Close(); break;
                }
                hit = 0;
            }
            break;
        case 1: HandleFirst(key); break;
        case 2: HandleSecond(key); break;
        case 3: HandleThird(key); break;
        }
        break;
    case 0x26: case 0x54:
        --hit;
        Step(entry);
        if (audio)
            audio->PostPlayEventName(sound, 0);
        break;
    case 0x28: case 0x55:
        ++hit;
        Step(entry);
        if (audio)
            audio->PostPlayEventName(sound, 0);
        break;
    case 0x53:
        if (mode == 4)
            HandleFourth(key);
        break;
    case 0x1d: case 0x56:
        entry->Close();
        break;
    case 0x52:
        if (!mode) {
            entry->Close();
        } else {
            switch (mode) {
            case 4: hit = 3; break;
            case 1: hit = 0; break;
            case 2: hit = 1; break;
            case 3: hit = 2; break;
            }
            mode = 0;
            if (audio)
                audio->PostPlayEventName(backSound, 0);
        }
        break;
    }
    return true;
}
}
