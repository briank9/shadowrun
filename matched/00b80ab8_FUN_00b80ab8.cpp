// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Turns a keyboard key into the matching key code of the menus (arrows, Enter, Backspace, A, B, X, Y, brackets, ...).
// NAME: XuiInput_MapKeyboardKey
// FUNCTION: 00b80ab8
unsigned __stdcall FUN_00b80ab8(unsigned x)
{
    switch (x) {
    case 8: return 0x5815;
    case 13: return 0x5814;
    case 37: return 0x5812;
    case 38: return 0x5810;
    case 39: return 0x5813;
    case 40: return 0x5811;
    case 65: return 0x5800;
    case 66: return 0x5801;
    case 88: return 0x5802;
    case 89: return 0x5803;
    case 188: return 0x5805;
    case 190: return 0x5804;
    case 219: return 0x5806;
    case 221: return 0x5807;
    }
    return x;
}
