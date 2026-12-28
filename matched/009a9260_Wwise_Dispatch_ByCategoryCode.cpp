// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound action of the kind given by its code (stop, pause, resume, play, mute, pitch, volume, state, switch and so on).
// NAME: Wwise::Action_Create
// FUNCTION: 009a9260

void* fn_9a8530(unsigned long code);
void* fn_9c4570(unsigned long code);
void* fn_9c4780(unsigned long code);
void* fn_9c1e90(unsigned long code);
void* fn_9c4160(unsigned long code);
void* fn_9c3bf0(unsigned long code);
void* fn_9c40b0(unsigned long code);
void* fn_9c36d0(unsigned long code);
void* fn_9c30e0(unsigned long code);
void* fn_9c3190(unsigned long code);
void* fn_9c2b20(unsigned long code);
void* fn_9c28b0(unsigned long code);
void* fn_9c2600(unsigned long code);
void* fn_9c2750(unsigned long code);
void* fn_9c2030(unsigned long code);
void* fn_9c2470(unsigned long code);

void* Dispatch_ByCategoryCode(unsigned long code) {
    switch ((long)(code & 0xff000)) {
    case 0x1000:
        return fn_9a8530(code);
    case 0x2000:
        return fn_9c4570(code);
    case 0x3000:
        return fn_9c4780(code);
    case 0x4000:
        return fn_9c1e90(code);
    case 0x6000:
    case 0x7000:
        return fn_9c4160(code);
    case 0x8000:
    case 0x9000:
        return fn_9c3bf0(code);
    case 0xa000:
    case 0xb000:
        return fn_9c40b0(code);
    case 0xc000:
    case 0xd000:
        return fn_9c36d0(code);
    case 0xe000:
    case 0xf000:
        return fn_9c30e0(code);
    case 0x10000:
    case 0x11000:
        return fn_9c3190(code);
    case 0x12000:
        return fn_9c2b20(code);
    case 0x20000:
    case 0x30000:
    case 0x40000:
        return fn_9c28b0(code);
    case 0x60000:
        return fn_9c2600(code);
    case 0x61000:
        return fn_9c2750(code);
    case 0x70000:
    case 0x80000:
        return fn_9c2030(code);
    case 0x90000:
        return fn_9c2470(code);
    default:
        return 0;
    }
}
