// STATUS: MATCH
// DOES: [Core] Asks an input device whether something is pressed and notes the time; returns 1 after ten minutes without an active device.
// NAME: PC_DInput_CheckIdle
struct Timer { double Seconds(); };
extern Timer *timer;
struct Device {
    struct Methods {
        void *pad[0x20 / 4];
        unsigned char (__thiscall *Active)(Device *);
        unsigned char (__thiscall *Query)(Device *);
    } *methods;
};
struct DInput {
    char pad[0x2c];
    Device **items;
    char gap[0x40 - 0x30];
    double last;
    bool vf0F(int, bool);
};

// FUNCTION: 00bcda80
bool DInput::vf0F(int index, bool initial) {
    if (timer->Seconds() - last > 600.0) return true;
    bool result = initial;
    if (items[index]->methods->Active(items[index]) || index == 4) {
        if (items[index]->methods->Active(items[index]))
            last = timer->Seconds();
        result = items[index]->methods->Query(items[index]) != 0;
    }
    return result;
}
