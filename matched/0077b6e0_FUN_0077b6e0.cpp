// STATUS: 0% switch folded to arithmetic; the original jump table (0..0x33, only case 4 returns 0xfa00) is not reproduced
// FUNCTION: 0077b6e0
int __cdecl FUN_0077b6e0(int code)
{
    switch (code) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10:
    case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
    case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30:
    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
    case 51:
        break;
    case 4:
        return 64000;
    }
    return 0;
}
