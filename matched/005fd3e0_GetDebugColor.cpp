// STATUS: MATCH
// FUNCTION: 005fd3e0
// FLAGS: /O2 /Gy
// DOES: [AI] Returns the colour in which an area of the AI map is drawn for debugging: fixed colours for special numbers, one of ten by the last digit for all others.
// NAME: AIMap_GetDebugColor

unsigned int GetDebugColor_005fd3e0(int id) {
    if (id == 0xfff) return 0xffff0000;
    if (id == 0xffe) return 0xffffffff;
    if (id == 0xffb) return 0xff000000;
    if (id == 0xff0) return 0xff8c4512;
    if (id == 0xfef) return 0xfff21212;
    if (id == 0xff2) return 0x80b0eded;
    if (id == 0xff1) return 0xff7dfc00;
    if (id == 0xff3) return 0xff4d4d4d;
    if (id == 0) return 0xff4069e0;
    switch (id % 10) {
    case 0: return 0xff80ffd4;
    case 1: return 0xff808000;
    case 2: return 0xff66ccab;
    case 3: return 0xffadff2e;
    case 4: return 0xfff5deb2;
    case 5: return 0xff3db270;
    case 6: return 0xffb88770;
    case 7: return 0xff6b8f24;
    case 8: return 0xff8a2be3;
    case 9: return 0xff5e9ea1;
    default: return 0xffffffff;
    }
}
